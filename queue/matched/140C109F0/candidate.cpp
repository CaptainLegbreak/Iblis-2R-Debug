// iblis: lang:c
#include <stdbool.h>
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct UNIT UNIT;

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140BC6920(int*);   // 0x0000000140BC6920
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140C109F0
int sub_0000000140C109F0(UNIT* pArg1)
{
    void* pLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    if (!pArg1)
        return 0;
    nLocal6 = UnitGetType(pArg1);
    nLocal7 = nLocal6;
    if (nLocal7 != 0 && nLocal7 != 1)
    {
    }
    else
        goto Label7;
    return 0;
Label7:
    nLocal8 = 0;
    if (!sub_0000000140BC6920(&nLocal8))
    {
        nLocal5 = sub_0000000140912590(pArg1, 80, 0);
        nLocal4 = nLocal8;
        nLocal8 = nLocal4 + nLocal5;
        pLocal1 = sub_0000000140CC44A0(pArg1);
        if (pLocal1)
        {
            nLocal3 = sub_0000000140912590(pLocal1, 80, 0);
            nLocal2 = nLocal8;
            nLocal8 = nLocal2 + nLocal3;
        }
    }
    return nLocal8;
}
