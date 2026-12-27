// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140E91170;
struct ROOM;
struct UNIT;
struct Object_140E91170
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};
struct D2AiControlStrc
{
    char _unk0x00[0x38];
    unsigned short n38;                     // 0x38
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
int sub_0000000140E8F300(void*);   // 0x0000000140E8F300
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E910F0(void*, void*, void*);   // 0x0000000140E910F0

// 0x0000000140E91170
int sub_0000000140E91170(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91170* pArg4)
{
    if (sub_0000000140E910F0(pArg1, pArg2, pArg3))
    {
        int nLocal1 = sub_0000000140E8FF90(pArg3, pArg2);
        if (nLocal1 > pArg4->n20)
            return 0;
        int nLocal2 = sub_0000000140E8F300(pArg3);
        if (nLocal2 > 1)
        {
            if (nLocal1 >= pArg4->n18)
                return 0;
        }
        else if (nLocal1 >= pArg4->n1C)
            return 0;
        if (pArg4->n30 && UNITS_TestCollisionWithUnit(pArg3, pArg2, 4))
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
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (!UnitGetType(pArg2))
        return 0;
    if (StatsGetAlignment(pArg2))
        return 0;
    if (pArg4->n30)
    {
        if (MONSTERS_IsDead(pArg3))
            return 0;
        D2AiControlStrc* pLocal3 = CMNACCESS_GetMonsterUnk30(pArg3);
        ROOM* pLocal4;
        int nLocal5;
        int nLocal6;
        if (pLocal3->n38 & 8 && pArg4->n28 == (nLocal6 = UnitGetGameY(pArg3), (nLocal5 = UnitGetGameX(pArg3), (pLocal4 = UnitGetRoom(pArg3), sub_000000014090D6E0(pLocal4, nLocal5, nLocal6)))))
        {
            pLocal3->n38 |= 8;
            pArg4->n30 = 0;
        }
    }
    return 0;
}
