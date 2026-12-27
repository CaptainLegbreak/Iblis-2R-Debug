// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct ROOM;
struct Object_140D8D420;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D8D420
{
    char _unk0x00[0x65];
    unsigned char n65;                      // 0x65
    unsigned char n66;                      // 0x66
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014090D750(ROOM*, int, int);   // 0x000000014090D750
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* sub_0000000140CA3F90(void*, void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3F90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA40F0(void*, void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA40F0

// 0x0000000140D8D420
void* sub_0000000140D8D420(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, unsigned short nArg6)
{
    Object_140D8D420* pLocal1 = (Object_140D8D420*)sub_00000001403A85A0(pArg1->gameVersion, nArg3);
    unsigned char nLocal2 = pLocal1->n65;
    unsigned char nLocal3 = pLocal1->n66;
    if (!nLocal2 || !nLocal3 || nLocal3 < nLocal2)
        return nullptr;
    void* pLocal4 = sub_000000014090D750(pArg2, nArg4, nArg5);
    if (!pLocal4)
        return nullptr;
    UNIT* pLocal5 = (UNIT*)sub_0000000140CA3F90(pArg1, pArg2, pLocal4, nArg4, nArg5, nArg3, 1, -1, nArg6);
    if (!pLocal5)
        return nullptr;
    --nLocal2;
    --nLocal3;
    for (int nLocal6 = sub_0000000140491100(UNITS_GetSeed(pLocal5), nLocal3 - nLocal2 + 1) + nLocal2; nLocal6 > 0; --nLocal6)
    {
        sub_0000000140CA40F0(pArg1, pLocal4, pLocal5, nArg3, 1, 3, nArg6);
    }
    return pLocal5;
}
