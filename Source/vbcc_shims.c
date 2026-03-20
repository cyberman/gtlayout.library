#include <exec/types.h>
#include <clib/alib_protos.h>
#include <stdarg.h>

APTR AsmCreatePool(ULONG memFlags, ULONG puddleSize, ULONG threshSize)
{
    return LibCreatePool(memFlags, puddleSize, threshSize);
}

APTR AsmAllocPooled(APTR poolHeader, ULONG memSize)
{
    return LibAllocPooled(poolHeader, memSize);
}

void AsmFreePooled(APTR poolHeader, APTR memory, ULONG memSize)
{
    LibFreePooled(poolHeader, memory, memSize);
}

void AsmDeletePool(APTR poolHeader)
{
    LibDeletePool(poolHeader);
}

LONG max(LONG a, LONG b)
{
    return (a > b) ? a : b;
}

void kprintf(CONST_STRPTR formatString, ...)
{
    va_list ap;
    va_start(ap, formatString);
    va_end(ap);
}
