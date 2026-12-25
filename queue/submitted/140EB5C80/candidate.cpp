// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140E041B0_3;
struct Object_140E041B0_6;
struct ROOM;
struct UNIT;
struct Object_140EB5C80;
struct Object_140EB5C80_1;
struct Object_140EB5C80_2;
struct Object_140EB5C80
{
    int _unk0x00[3];
};
struct Object_140EB5C80_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int _unk0x28;
    int n2C;                            // 0x2C
    void* _unk0x30[1];
};
struct Object_140EB5C80_2
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
void MONSTER_GetPlayerCountBonus(Object_140E041B0_6*, Object_140E041B0_3*, void*, void*);   // 0x0000000140E041B0
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140EB55B0(void*);   // 0x0000000140EB55B0
int sub_0000000140EB5610(int*, int, UNIT*);   // 0x0000000140EB5610

// 0x0000000140EB5C80
int AIBAAL_RollRandomAiParamForNonCollidingUnit(void* pArg1, Object_140EB5C80_2* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int aLocal3[] = { 0, 100, 5, 5, 5, 0, 5, 0, 40, 40, 0, 70, 80, 60, 20, 20 };
    Object_140EB5C80_1 tLocal1;
    *(Object_140EB5C80*)(&tLocal1.n04) = *(Object_140EB5C80*)sub_0000000140C99B60(&tLocal1.n10, pArg1, pArg3);
    unsigned char nLocal2 = tLocal1.n04;
    if (!nLocal2)
    {
        aLocal3[1] += 25;
        aLocal3[13] = 40;
    }
    aLocal3[15] -= pArg2->n48 * 10;
    if (aLocal3[15] < 0)
    {
        aLocal3[15] = 0;
    }
    int nLocal4 = sub_0000000140E8FF90((UNIT*)pArg3, (UNIT*)pArg4);
    if (nLocal4 > 35)
    {
        aLocal3[6] += 10;
        aLocal3[13] = 0;
    }
    tLocal1.n00 = sub_00000001409F8B50((UNIT*)pArg3);
    aLocal3[1] = 100 - tLocal1.n00 + aLocal3[1];
    if (nLocal4 > 25)
    {
        aLocal3[14] += 10;
        aLocal3[11] = 0;
    }
    if (nArg5 < 2)
    {
        aLocal3[11] -= 10;
    }
    if (nArg5 > 3)
    {
        aLocal3[13] += 25;
    }
    if (nArg9 > 60)
    {
        aLocal3[8] += 30;
    }
    MONSTER_GetPlayerCountBonus((Object_140E041B0_6*)pArg1, (Object_140E041B0_3*)(&tLocal1.n20), UnitGetRoom((UNIT*)pArg3), pArg3);
    if (nArg5 < 2 && tLocal1.n2C < 2)
    {
        aLocal3[8] = 0;
    }
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal3[6] += 30;
        aLocal3[11] += 10;
        aLocal3[14] += 15;
    }
    if (nArg6)
    {
        aLocal3[2] = 0;
        aLocal3[3] += 20;
        aLocal3[6] += 25;
        aLocal3[14] += 35;
    }
    if (nArg7)
    {
        aLocal3[5] = 60;
    }
    if (nArg8)
    {
        aLocal3[7] = 0;
    }
    return sub_0000000140EB5610((int*)aLocal3, 16, (UNIT*)pArg3);
}
