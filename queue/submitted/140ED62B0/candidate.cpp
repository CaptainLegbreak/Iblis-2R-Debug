// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ED62B0_1;
struct UNIT;
struct Object_140ED62B0_1
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ED62B0
int sub_0000000140ED62B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ED62B0_1* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg3);
    unsigned char nLocal2 = pArg1->gameVersion;
    if (sub_00000001403A8E10(nLocal2, nLocal1) != 453)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    if (sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    if (StatsGetState_1409D1C80(pArg3, 141))
        return 0;
    ++pArg4->n34;
    if (!pArg4->p00 && sub_0000000140CC37F0(pArg2, pArg3) <= pArg4->n20 && sub_00000001409F8B50(pArg3) < pArg4->n30)
        pArg4->p00 = pArg3;
    if (!pArg4->p08 && sub_0000000140CC37F0(pArg2, pArg3) <= pArg4->n28 && !MonsterUniqueTestFlag(pArg3, 8))
        pArg4->p08 = pArg3;
    return 0;
}
