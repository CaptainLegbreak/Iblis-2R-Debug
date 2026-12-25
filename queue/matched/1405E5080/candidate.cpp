// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1405E5080;
struct Object_1405E5080_1;
struct Object_1405E5080_10;
struct Object_1405E5080_2;
struct Object_1405E5080_3;
struct Object_1405E5080_4;
struct Object_1405E5080_5;
struct Object_1405E5080_6;
struct Object_1405E5080_7;
struct Object_1405E5080_8;
struct Object_1405E5080_9;
struct Object_1405EE2F0;
struct ROOM;
struct Room;
struct TargetingController;
struct UNIT;
struct Object_1405E5080_10
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_1405E5080_9
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};
struct Object_1405E5080_8
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E5080_7
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};
struct Object_1405E5080_6
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_1405E5080_5
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_1405E5080_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1405E5080_3
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_1405E5080_2
{
    void* _unk0x00[7];
};
struct Object_1405E5080_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};
struct Object_1405E5080
{
    void* _unk0x00[2];
};
struct TargetingController
{
    char _unk0x00[0xC20];
    unsigned char nC20;                     // 0xC20
    char _unk0xC21[0x8F];
    unsigned char nCB0;                     // 0xCB0
    char _unk0xCB1[0xAE7];
    unsigned char n1798;                    // 0x1798
};
struct Object_1405EE2F0
{
    void* operator[](void*);   // 0x00000001405EE2F0
};

extern char g_0000000145C3F7D8[];   // 0x0000000145C3F7D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_000000014051FF10(void*, int);   // 0x000000014051FF10
bool sub_00000001405E6C70(void*, void*, int);   // 0x00000001405E6C70
void* sub_00000001405EDEB0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001405EDEB0
void* sub_00000001405EE350(void*, void*);   // 0x00000001405EE350
void sub_00000001405EE7B0(void*, void*, float, int);   // 0x00000001405EE7B0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A71480(void*);   // 0x0000000140A71480

// 0x00000001405E5080
void* GetSelectedTargetForSkill(TargetingController* pArg1, int nArg2)
{
    Object_1405E5080 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C3F7D8, 1);
    UNIT* playerUnit = UnitGetControl(sub_0000000140367E00());
    if (nArg2 == -1 || !playerUnit)
    {
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\TargetingController.cpp"
        D2_ASSERT(playerUnit);
        void* pLocal2 = nullptr;
        sub_000000014033AAB0(&tLocal1);
        return pLocal2;
    }
    if (nArg2 == 370 && !sub_0000000140A71480(playerUnit))
    {
        void* pLocal3 = nullptr;
        sub_000000014033AAB0(&tLocal1);
        return pLocal3;
    }
    void* pLocal4 = sub_000000014051D4C0();
    int nLocal5 = nArg2;
    Object_1405E5080_1* pLocal6 = (Object_1405E5080_1*)sub_000000014051FF10(pLocal4, nLocal5);
    if (pLocal6->n18)
    {
        void* pLocal7 = nullptr;
        sub_000000014033AAB0(&tLocal1);
        return pLocal7;
    }
    void* pLocal8 = nullptr;
    float fLocal9 = -1.0f;
    Object_1405E5080_2 tLocal10;
    sub_00000001405EDEB0(&tLocal10, &fLocal9, &nArg2, &playerUnit, &pLocal8, pArg1, &pLocal6);
    unsigned char nLocal11 = DungeonTestRoomTown((Room*)UnitGetRoom(UnitGetControl(sub_0000000140367E00()))) ? true : false;
    if (pLocal6->n04 != -1)
    {
        void* pLocal12;
        if (((Object_1405E5080_3*)(pLocal12 = &pArg1->n1798, sub_00000001405EE350(pLocal12, (void*)(long long)pLocal6->n04)))->n04 > 0)
        {
            for (int nLocal13 = 0; nLocal13 < 12; ++nLocal13)
            {
                Object_1405EE2F0* pLocal14 = (Object_1405EE2F0*)(&pArg1->nC20);
                int nLocal15 = ((Object_1405E5080_4*)pLocal14->operator[]((void*)(long long)nLocal13))->n04;
                Object_1405EE2F0* pLocal16 = (Object_1405EE2F0*)(&pArg1->nC20);
                int nLocal17 = *(int*)pLocal16->operator[]((void*)(long long)nLocal13);
                UNIT* pLocal18 = (UNIT*)sub_000000014039C750(nLocal17, nLocal15);
                if (nArg2 != 357 && nLocal13 == 10 && nLocal11 && pLocal18 && DungeonTestRoomTown((Room*)UnitGetRoom(pLocal18)))
                    pLocal18 = nullptr;
                void* pLocal19;
                if (pLocal18 && ((Object_1405E5080_5*)(pLocal19 = &pArg1->n1798, sub_00000001405EE350(pLocal19, (void*)(long long)pLocal6->n04)))->n04 & 1 << nLocal13)
                {
                    Object_1405EE2F0* pLocal20 = (Object_1405EE2F0*)(&pArg1->nC20);
                    sub_00000001405EE7B0(&tLocal10, pLocal18, ((Object_1405E5080_6*)pLocal20->operator[]((void*)(long long)nLocal13))->f08, nLocal13);
                }
            }
        }
        void* pLocal21 = &pArg1->n1798;
        if (((Object_1405E5080_7*)sub_00000001405EE350(pLocal21, (void*)(long long)pLocal6->n04))->n06 > 0)
        {
            for (int nLocal22 = 0; nLocal22 < 12; ++nLocal22)
            {
                Object_1405EE2F0* pLocal23 = (Object_1405EE2F0*)(&pArg1->nCB0);
                int nLocal24 = ((Object_1405E5080_8*)pLocal23->operator[]((void*)(long long)nLocal22))->n04;
                Object_1405EE2F0* pLocal25 = (Object_1405EE2F0*)(&pArg1->nCB0);
                int nLocal26 = *(int*)pLocal25->operator[]((void*)(long long)nLocal22);
                UNIT* pLocal27 = (UNIT*)sub_000000014039C750(nLocal26, nLocal24);
                if (nArg2 != 357 && nLocal22 == 10 && nLocal11 && pLocal27 && DungeonTestRoomTown((Room*)UnitGetRoom(pLocal27)))
                    pLocal27 = nullptr;
                void* pLocal28 = &pArg1->n1798;
                if (((Object_1405E5080_9*)sub_00000001405EE350(pLocal28, (void*)(long long)pLocal6->n04))->n06 & 1 << nLocal22 && pLocal27 && sub_00000001405E6C70(pArg1, pLocal27, nArg2))
                {
                    Object_1405EE2F0* pLocal29 = (Object_1405EE2F0*)(&pArg1->nCB0);
                    sub_00000001405EE7B0(&tLocal10, pLocal27, ((Object_1405E5080_10*)pLocal29->operator[]((void*)(long long)nLocal22))->f08, nLocal22);
                }
            }
        }
    }
    void* pLocal30 = pLocal8;
    sub_000000014033AAB0(&tLocal1);
    return pLocal30;
}
