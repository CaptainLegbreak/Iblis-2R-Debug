// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140EA9710;
struct Object_140EA9710_1;
struct Object_140EA9710_2;
struct Object_140EA9710_3;
struct ROOM;
struct Object_140EA9710_3
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};
struct Object_140EA9710_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EA9710_1
{
    char _unk0x00[0x8];
    Object_140C9ED20* p08;                  // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140EA9710
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x7];
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x12];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
};

ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void sub_0000000140B996F0(void*, void*);   // 0x0000000140B996F0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void sub_0000000140DA0C40(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0
void sub_0000000140E07DF0(void*, unsigned char);   // 0x0000000140E07DF0
bool ACT2Q6_IsJerhynTalkDone(D2GameStrc*);   // 0x0000000140EA3290

// 0x0000000140EA9710
void sub_0000000140EA9710(Object_140EA9710_1* pArg1, void* pArg2, ROOM* pArg3, Object_140EA9710_2* pArg4)
{
    Object_140EA9710* pLocal1 = (Object_140EA9710*)(&pArg1->n20);
    if (pLocal1->n10 == 1)
    {
        void* pLocal2 = SUNIT_GetServerUnit(pArg1->p08, 1, pLocal1->n40);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000140E07BE0(pLocal2, -1);
            sub_0000000140E07DF0(pLocal2, 1);
            if (pLocal3)
                return;
            sub_0000000140B996F0(pLocal2, pArg1->p08);
            pLocal1->n10 = 0;
        }
    }
    if (pLocal1->n11 == 1)
        return;
    if (ACT2Q6_IsJerhynTalkDone((D2GameStrc*)pArg1->p08))
        pArg4->n00 += 15;
    else
        pArg4->n00 -= 10;
    pArg4->n04 -= 3;
    ROOM* pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pArg3, pArg4->n00, pArg4->n04);
    sub_0000000140DA0C40(pArg1->p08, pArg3, pArg4, 3, 256, &pLocal4, 9, 100);
    Object_140EA9710_3* pLocal5 = (Object_140EA9710_3*)sub_0000000140CA3EF0(pArg1->p08, pLocal4, pArg4->n00, pArg4->n04, 201, 1, -1, 0);
    if (!pLocal5)
        pLocal5 = (Object_140EA9710_3*)sub_0000000140CA3EF0(pArg1->p08, pLocal4, pArg4->n00, pArg4->n04, 201, 1, 2, 0);
    if (pLocal5)
    {
        pLocal5->n124 |= 0x3000000;
        pLocal1->n11 = 1;
        if (!pLocal1->n19)
        {
            pLocal1->n19 = 1;
            pLocal1->n2C = pArg4->n00;
            pLocal1->n30 = pArg4->n04;
        }
    }
}
