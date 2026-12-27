// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140E823E0;
struct ROOM;
struct Object_140E823E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
void D2GAME_SetSparkChest(UNIT*, unsigned char);   // 0x0000000140C9D080
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E823E0
void sub_0000000140E823E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_1409F7650_1 tLocal1;
    UNITS_GetCoords(pArg2, &tLocal1);
    ROOM* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    UNIT* pLocal3 = (UNIT*)sub_0000000140C98E50(2, 162, tLocal1.n00, tLocal1.n04, pArg1, (UNIT*)pLocal2, 1, 1, 0, nullptr);
    if (pLocal3)
        D2GAME_SetSparkChest(pLocal3, 2);
    Object_140E823E0 tLocal4;
    sub_000000014090B9F0(pLocal2, &tLocal4);
    int nLocal5 = tLocal1.n04 + 1;
    if (nLocal5 >= tLocal4.n04 && nLocal5 < tLocal4.n04)
    {
        pLocal3 = (UNIT*)sub_0000000140C98E50(2, 160, tLocal1.n00, nLocal5, pArg1, (UNIT*)UnitGetRoom((UNIT*)pArg2), 1, 1, 0, nullptr);
        D2GAME_SetSparkChest(pLocal3, 2);
    }
    int nLocal6 = tLocal1.n00 + 1;
    if (nLocal6 >= tLocal4.n00 && nLocal6 < tLocal4.n00 + tLocal4.n08)
    {
        pLocal3 = (UNIT*)sub_0000000140C98E50(2, 160, nLocal6, tLocal1.n04, pArg1, (UNIT*)UnitGetRoom((UNIT*)pArg2), 1, 1, 0, nullptr);
        D2GAME_SetSparkChest(pLocal3, 2);
    }
}
