// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef int QsortCompare(const void*, const void*);
typedef struct Object_14299E2B0 Object_14299E2B0;
struct Object_14299E2B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern char g_00000001429C58D0[];   // 0x00000001429C58D0
void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x000000014299E2B0
void sub_000000014299E2B0(Object_14299E2B0* pArg1)
{
    if (pArg1->n00 > 1)
    {
        qsort(pArg1->p08, (long long)pArg1->n00, 16, (QsortCompare*)g_00000001429C58D0);
    }
}
