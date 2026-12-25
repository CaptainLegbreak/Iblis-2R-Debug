// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E91480;
struct UNIT;
struct Object_140E91480
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    UNIT* p28;                              // 0x28
};

int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int sub_0000000140E8F300(void*);   // 0x0000000140E8F300
int sub_0000000140E8FF90(void*, void*);   // 0x0000000140E8FF90
int sub_0000000140E90760(void*, void*, void*);   // 0x0000000140E90760

// 0x0000000140E91480
int sub_0000000140E91480(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91480* pArg4)
{
    if (pArg3 == pArg4->p28)
        return 0;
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
    else
        return 0;
    if (UNITS_TestCollisionWithUnit(pArg3, pArg2, 4))
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal1;
    return 0;
}
