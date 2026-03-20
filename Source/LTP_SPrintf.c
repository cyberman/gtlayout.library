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

#include <stdarg.h>

/*****************************************************************************/

#include "Assert.h"

/*****************************************************************************/

struct SPrintfNContext
{
	STRPTR Buffer;
	LONG Length;
	LONG Position;
};

STATIC VOID
SPrintfNPutChar(REG(a3) struct SPrintfNContext *context, REG(d0) UBYTE ch)
{
	if(context->Position + 1 < context->Length)
		context->Buffer[context->Position++] = ch;
}

VOID
SPrintfN(STRPTR buffer, LONG bufferSize, STRPTR formatString,...)
{
	struct SPrintfNContext context;
	va_list varArgs;

	if(buffer == NULL || bufferSize <= 0)
		return;

	context.Buffer   = buffer;
	context.Length   = bufferSize;
	context.Position = 0;

	buffer[0] = '\0';

	va_start(varArgs,formatString);
	RawDoFmt(formatString,varArgs,(VOID (*)())SPrintfNPutChar,&context);
	va_end(varArgs);

	if(context.Position >= context.Length)
		context.Position = context.Length - 1;

	context.Buffer[context.Position] = '\0';
}

VOID
SPrintf(STRPTR buffer, STRPTR formatString,...)
{
	va_list varArgs;

	va_start(varArgs,formatString);
	RawDoFmt(formatString,varArgs,(VOID (*)())"\x16\xC0\x4E\x75",buffer);
	va_end(varArgs);
}
