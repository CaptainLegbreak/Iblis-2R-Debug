// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140E041B0_3;
struct Object_140E041B0_6;
struct ROOM;
struct UNIT;
struct Object_140EB6810;
struct Object_140EB6810_1;
struct Object_140EB6810
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_140EB6810_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
    void* _unk0x10[1];
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void MONSTER_GetPlayerCountBonus(Object_140E041B0_6*, Object_140E041B0_3*, void*, void*);   // 0x0000000140E041B0
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140EB55B0(void*);   // 0x0000000140EB55B0
int sub_0000000140EB5610(int*, int, UNIT*);   // 0x0000000140EB5610

// 0x0000000140EB6810
int sub_0000000140EB6810(void* pArg1, Object_140EB6810* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, void*, int nArg9)
{
    int aLocal1[] = { 0, 0, 80, 5, 0, 0, 20, 0, 10, 10, 0, 70, 80, 60, 80, 20 };
    aLocal1[15] -= pArg2->n48 * 10;
    if (aLocal1[15] < 0)
    {
        aLocal1[15] = 0;
    }
    int nLocal2 = sub_0000000140E8FF90((UNIT*)pArg3, (UNIT*)pArg4);
    if (nLocal2 > 35)
    {
        aLocal1[6] += 10;
        aLocal1[13] = 0;
    }
    if (nLocal2 > 25)
    {
        aLocal1[14] += 100;
        aLocal1[11] = 0;
    }
    if (nArg5 < 2)
    {
        aLocal1[11] -= 10;
    }
    if (nArg5 > 3)
    {
        aLocal1[13] += 25;
    }
    if (nArg9 > 60)
    {
        aLocal1[8] += 30;
    }
    Object_140EB6810_1 tLocal3;
    MONSTER_GetPlayerCountBonus((Object_140E041B0_6*)pArg1, (Object_140E041B0_3*)(&tLocal3), UnitGetRoom((UNIT*)pArg3), pArg3);
    if (nArg5 < 2 && tLocal3.n0C < 2)
    {
        aLocal1[8] = 0;
    }
    if (sub_0000000140EB55B0(pArg4) && !nArg6)
    {
        aLocal1[6] += 30;
        aLocal1[11] += 10;
        aLocal1[14] += 100;
    }
    if (nArg6)
    {
        aLocal1[2] = 0;
        aLocal1[6] += 25;
        aLocal1[14] += 100;
    }
    if (nArg7)
    {
        aLocal1[14] += 100;
    }
    return sub_0000000140EB5610((int*)aLocal1, 16, (UNIT*)pArg3);
}
