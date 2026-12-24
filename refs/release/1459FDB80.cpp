// Starting point from Iblis-2R, Release 0x14144DAD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Initialises a null-terminated list of tables with 0x141443230 (libtommath's mp_init_multi); if one fails,
// clears those already set up and returns -2.
#include <stdarg.h>

struct Table_141443230
{
    int nCount;         // 0x00
    int nCapacity;      // 0x04
    int n08;            // 0x08
    char pad0C[0x4];
    int* pEntries;      // 0x10
};
int sub_00000001459F4340(Table_141443230* pTable);   // 0x00000001459F4340
void sub_0000000143AB1430(void* pMemory);   // 0x0000000143AB1430

// 0x00000001459FDB80
int sub_00000001459FDB80(Table_141443230* pTable, ...)
{
    int nResult = 0;
    int n = 0;
    Table_141443230* pCur = pTable;
    va_list args;
    va_start(args, pTable);
    while (pCur != nullptr)
    {
        if (sub_00000001459F4340(pCur) != 0)
        {
            va_list cleanArgs;
            pCur = pTable;
            va_start(cleanArgs, pTable);
            while (n-- != 0)
            {
                if (pCur->pEntries != nullptr)
                {
                    for (int i = 0; i < pCur->nCount; i++)
                        pCur->pEntries[i] = 0;
                    sub_0000000143AB1430(pCur->pEntries);
                    pCur->pEntries = nullptr;
                    pCur->nCapacity = pCur->nCount = 0;
                    pCur->n08 = 0;
                }
                pCur = va_arg(cleanArgs, Table_141443230*);
            }
            va_end(cleanArgs);
            nResult = -2;
            break;
        }
        n++;
        pCur = va_arg(args, Table_141443230*);
    }
    va_end(args);
    return nResult;
}
