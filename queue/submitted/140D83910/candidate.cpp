// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D83910;
struct Object_140D83910_1;
struct Object_140D83910_2;
struct Object_140D83910_3;
struct Object_140D83910_4;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140D83910_4
{
    char _unk0x00[0xC8];
    unsigned char anC8[1];                  // 0xC8
    char _unk0xC9[0x35];
    unsigned char anFE[1];                  // 0xFE
};
struct Object_140D83910_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    unsigned int n2C;                       // 0x2C
    Object_140D83910_3* p30;                // 0x30
};
struct Object_140D83910_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D83910_3* p18;                // 0x18
    Object_140D83910_2* p20;                // 0x20
};
struct Object_140D83910_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140D83910
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x44];
    unsigned char n1B8;                     // 0x1B8
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    int n08;                                // 0x08
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0xB8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x5B];
    int n124;                               // 0x124
    int dwFlags;                            // 0x128
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
unsigned int UnitGetTickCount(UNIT*);   // 0x00000001409F5430
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
void sub_0000000140D82490(void*, void*);   // 0x0000000140D82490
void sub_0000000140D83780(void*, void*, void*, void*);   // 0x0000000140D83780
void* sub_0000000140D85FA0(void*);   // 0x0000000140D85FA0
void* sub_0000000140D86030(void*);   // 0x0000000140D86030
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D83910
void sub_0000000140D83910(Object_140D83910* pArg1, UNIT* pArg2)
{
    if (pArg2->dwUnitType == 1)
    {
        sub_0000000140D82490(pArg1, pArg2);
        return;
    }
    UNIT* pLocal1 = pArg2;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2);
    int nLocal4 = DrlgGetActNum(pArg1->n106, nLocal3);
    Object_140D83910_1 tLocal5;
    sub_000000014090B9F0(pLocal2, &tLocal5);
    void* pLocal6 = &pArg1->n1B8;
    Object_140D83910_2* pLocal7 = *(Object_140D83910_2**)sub_0000000140D86240(pLocal6, (void*)(long long)nLocal4);
    Object_140D83910_2* pLocal8 = nullptr;
    while (pLocal7)
    {
        if (tLocal5.n00 == pLocal7->n00 && tLocal5.n04 == pLocal7->n04)
            break;
        if (tLocal5.n00 > pLocal7->n00)
            break;
        pLocal8 = pLocal7;
        pLocal7 = pLocal7->p20;
    }
    if (!pLocal7 || tLocal5.n00 > pLocal7->n00)
    {
        Object_140D83910_2* pLocal9 = (Object_140D83910_2*)sub_0000000140D86030(sub_0000000141A00380());
        pLocal9->n00 = tLocal5.n00;
        pLocal9->n04 = tLocal5.n04;
        pLocal9->p20 = pLocal7;
        if (pLocal8)
            pLocal8->p20 = pLocal9;
        else
        {
            void* pLocal10 = &pArg1->n1B8;
            *(Object_140D83910_2**)sub_0000000140D86240(pLocal10, (void*)(long long)nLocal4) = pLocal9;
        }
        pLocal7 = pLocal9;
    }
    int nLocal11 = pArg2->dwUnitType;
    if (nLocal11 == 4)
    {
        sub_0000000140D83780(pArg1, pLocal1, pLocal7, nullptr);
        return;
    }
    Object_140D83910_3* pLocal12 = (Object_140D83910_3*)sub_0000000140D85FA0(sub_0000000141A00380());
    pLocal12->n00 = UnitGetGameX(pLocal1);
    pLocal12->n04 = UnitGetGameY(pLocal1);
    pLocal12->n08 = nLocal11;
    pLocal12->n0C = pArg2->dwClassId;
    Object_140D83910_4* pLocal13;
    switch (nLocal11)
    {
    case 2:
        pLocal13 = (Object_140D83910_4*)sub_0000000140A82780(pArg1->n106, pArg2->dwClassId);
        if (pArg2->dwAnimMode == 1 && !pLocal13->anC8[1] && pLocal13->anFE[2])
            pArg2->dwAnimMode = 2;
        pLocal12->n10 = pArg2->dwAnimMode;
        if (sub_00000001409F8C20(pLocal1))
        {
            pLocal12->n20 = (unsigned short)(sub_0000000140C94950(pArg1, pLocal1, 5, 0) >> 16);
            pLocal12->n24 = (unsigned short)sub_0000000140C94950(pArg1, pLocal1, 5, 0);
        }
        else if (pArg2->dwClassId == 59 || pArg2->dwClassId == 60 || pArg2->dwClassId == 100)
            pLocal12->n20 = pArg2->n08;
        else
            pLocal12->n24 = pArg2->nC8;
        pLocal12->n2C = UnitGetTickCount(pLocal1);
        pLocal12->n28 = sub_00000001409F4EF0((Unit*)pLocal1);
        break;
    case 0:
        pLocal12->n20 = pArg2->n08;
        pLocal12->n10 = pArg2->dwAnimMode;
        break;
    default:
        pLocal12->n10 = pArg2->dwAnimMode;
    }
    pLocal12->n14 = pArg1->n170;
    pLocal12->n18 = pArg2->n124;
    pLocal12->n1C = pArg2->dwFlags;
    pLocal12->p30 = pLocal7->p18;
    pLocal7->p18 = pLocal12;
}
