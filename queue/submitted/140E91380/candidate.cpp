// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E91380;
struct UNIT;
struct Object_140E91380
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int sub_0000000140E8F300(void*);   // 0x0000000140E8F300
int sub_0000000140E8FF90(void*, void*);   // 0x0000000140E8FF90
int sub_0000000140E90760(void*, void*, void*);   // 0x0000000140E90760

// 0x0000000140E91380
int sub_0000000140E91380(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91380* pArg4)
{
    if (!sub_0000000140E90760(pArg1, pArg2, pArg3))
        return 0;
    int nLocal1 = sub_0000000140E8FF90(pArg3, pArg2);
    if (nLocal1 > 48)
        return 0;
    int nLocal2 = sub_0000000140E8F300(pArg3);
    if (nLocal2 > 1)
    {
        if (nLocal1 >= pArg4->n18)
            return 0;
    }
    else if (nLocal1 >= pArg4->n1C)
        return 0;
    if (UNITS_TestCollisionWithUnit(pArg3, pArg2, 4))
        return 0;
    if (nLocal2 > 1)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    else
    {
        pArg4->p08 = pArg3;
        pArg4->n1C = nLocal1;
    }
    return 0;
}
