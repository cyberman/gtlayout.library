/*
**	GadTools layout toolkit
**
**	Copyright © 1993-1999 by Olaf `Olsen' Barthel
**		Freely distributable.
*/

#ifndef _GTLAYOUT_INCLUDES_H
#define _GTLAYOUT_INCLUDES_H 1

/*****************************************************************************/

#include <exec/libraries.h>

	// We don't want the old declarations
#define INTUI_V36_NAMES_ONLY

#include <intuition/intuition.h>
#include <intuition/gadgetclass.h>
#include <intuition/imageclass.h>

#include <libraries/gadtools.h>

/*****************************************************************************/

#define USE_BUILTIN_MATH
#include <string.h>

/*****************************************************************************/

#include <proto/exec.h>
#include <proto/intuition.h>
#include <proto/graphics.h>
#include <proto/gadtools.h>
#include <proto/utility.h>

/*****************************************************************************/

#endif	// _GTLAYOUT_INCLUDES_H
