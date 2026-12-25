// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140BAD620;
struct ROOM;
struct UNIT;
struct Object_140BAD620
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct ROOM
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void* sub_0000000140BA0710(void*, void*, void*);   // 0x0000000140BA0710
void sub_0000000140BAD3B0(void*, void*, int, int, void*);   // 0x0000000140BAD3B0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the result is used here
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BAD620
int sub_0000000140BAD620(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = g_0000000149E9D6F8;
    int nLocal3 = g_0000000149E9D6FC;
    ROOM* pLocal4;
    if (pLocal1 == COLLISION_GetRoomBySubTileCoordinates(pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC))
        pLocal4 = pLocal1;
    else
        sub_0000000140BAD3B0(pLocal1, &nLocal2, 3, 0x3F11, &pLocal4);
    if (!pLocal4)
        return 0;
    Object_140BAD620* pLocal5 = (Object_140BAD620*)(&pLocal4->n80);
    int nLocal6 = pLocal5->n00 + pLocal5->n08 - 1;
    int nLocal7 = pLocal5->n00;
    nLocal2 = *(int*)sub_0000000140BA0710(&nLocal2, &nLocal7, &nLocal6);
    int nLocal8 = pLocal5->n04 + pLocal5->n0C - 1;
    int nLocal9 = pLocal5->n04;
    nLocal3 = *(int*)sub_0000000140BA0710(&nLocal3, &nLocal9, &nLocal8);
    int nLocal10 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal10 > 0 && nLocal10 < DataTablesGetNumObjects(pArg1->nDataSet))
    {
        void* pLocal11;
        if (pLocal11 = sub_0000000140C98E50(2, nLocal10, nLocal2, nLocal3, pArg1, (UNIT*)pLocal4, 1, 0, 0, nullptr))
            return 1;
        else
            return 0;
    }
    return 0;
}
