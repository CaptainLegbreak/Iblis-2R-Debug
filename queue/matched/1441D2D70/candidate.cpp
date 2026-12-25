// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef int QsortCompare(const void*, const void*);
typedef struct Object_1441D2D70 Object_1441D2D70;
typedef struct Object_1441D2D70_1 Object_1441D2D70_1;
typedef struct Object_1441D2D70_2 Object_1441D2D70_2;
struct Object_1441D2D70
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1441D2D70_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
};
struct Object_1441D2D70_2
{
    long long _unk0x00[3];
};

extern char g_00000001441D3680[];   // 0x00000001441D3680
extern void* g_0000000148A23BC8;   // 0x0000000148A23BC8
void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x00000001441D2D70
unsigned int sub_00000001441D2D70(Object_1441D2D70* pArg1)
{
    qsort(pArg1->p08, (unsigned long long)pArg1->n00, 24, (QsortCompare*)g_00000001441D3680);
    int nLocal2 = 1;
    unsigned int nLocal1 = 0;
    unsigned int nLocal3 = nLocal1;
    for (; nLocal3 < pArg1->n00; ++nLocal3)
    {
        if (((Object_1441D2D70_1*)pArg1->p08)[nLocal3].p00 != g_0000000148A23BC8 && nLocal2 == 0 && ((Object_1441D2D70_1*)pArg1->p08)[nLocal3].p00 == ((Object_1441D2D70_1*)pArg1->p08)[nLocal1 - 1].p00)
        {
            continue;
        }
        nLocal2 = 0;
        *(Object_1441D2D70_2*)((Object_1441D2D70_1*)pArg1->p08 + nLocal1) = *(Object_1441D2D70_2*)((Object_1441D2D70_1*)pArg1->p08 + nLocal3);
        ++nLocal1;
    }
    nLocal3 = nLocal1;
    for (; nLocal3 < pArg1->n00; ++nLocal3)
    {
        ((Object_1441D2D70_1*)pArg1->p08)[nLocal3].p00 = g_0000000148A23BC8;
        ((Object_1441D2D70_1*)pArg1->p08)[nLocal3].p08 = 0;
        ((Object_1441D2D70_1*)pArg1->p08)[nLocal3].n10 = 0;
    }
    return nLocal1;
}
