/*
**	GadTools layout toolkit
**
**	Copyright © 1993-1999 by Olaf `Olsen' Barthel
**		Freely distributable.
**
**	:ts=4
*/

#ifndef _GTLAYOUT_GLOBAL_H
#include "gtlayout_global.h"
#endif

/*****************************************************************************/

#include <devices/timer.h>

#include <clib/alib_protos.h>	/* For NewList */

/*****************************************************************************/

#include "Assert.h"

VOID
LTP_Delay(ULONG Seconds,ULONG Micros)
{
	struct MsgPort 		TimePort;
	struct timerequest	TimeRequest;
	LONG				SigBit;

	memset(&TimePort,0,sizeof(TimePort));
	memset(&TimeRequest,0,sizeof(TimeRequest));

	SigBit = AllocSignal(-1);

	if(SigBit == -1)
		return;

	NewList(&TimePort.mp_MsgList);

	TimePort.mp_Flags	= PA_SIGNAL;
	TimePort.mp_SigBit	= SigBit;
	TimePort.mp_SigTask	= FindTask(NULL);

	TimeRequest.tr_node.io_Message.mn_ReplyPort	= &TimePort;
	TimeRequest.tr_node.io_Message.mn_Length	= sizeof(struct timerequest);

	if(!OpenDevice(TIMERNAME,UNIT_VBLANK,(struct IORequest *)&TimeRequest,0))
	{
		TimeRequest.tr_node.io_Command	= TR_ADDREQUEST;
		TimeRequest.tr_time.tv_secs 	= Seconds;
		TimeRequest.tr_time.tv_micro	= Micros;

		SendIO((struct IORequest *)&TimeRequest);
		WaitIO((struct IORequest *)&TimeRequest);

		CloseDevice((struct IORequest *)&TimeRequest);
	}

	FreeSignal(SigBit);
}
