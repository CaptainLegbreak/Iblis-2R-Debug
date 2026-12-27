// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2DataTablesStrc;
struct D2GameStrc;
struct D2ItemsTable;
struct Object_14095E090_1;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140BAD3B0_1;
struct Object_140BBA490;
struct Object_140BC09F0;
struct ROOM;
struct D2RecipeStrc;
struct Object_140BB3310_2;
struct Object_140BB3310_3;
struct Object_140BB3310_4;
struct Object_140BB3310_5;
struct Object_140BB3310_6;
struct D2ItemsTxt;
struct Object_140BB3310_9;
struct Object_140BB3310_11;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
};
struct Object_140BB3310_2
{
    char _unk0x00[0x8];
};
struct D2RecipeStrc
{
    char _unk0x00[0x14];
    Object_140BB3310_2 a14[1];
};
struct Object_140BB3310_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140BB3310_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    int n80;                            // 0x80
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    void* p90;                          // 0x90
    unsigned short n98;                 // 0x98
    unsigned short n9A;                 // 0x9A
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    char _unk0xA4[0xC];
    int nB0;                            // 0xB0
    char _unk0xB4[0x6C];
    int n120;                           // 0x120
    char _unk0x124[0xC];
};
struct Object_140BB3310_5
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140BB3310_6
{
    unsigned char n00;                  // 0x00
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x4];
    unsigned int n88;                   // 0x88
    unsigned int n8C;                   // 0x8C
    char _unk0x90[0xB2];
    unsigned char n142;                 // 0x142
    unsigned char bSpawnable;           // 0x143
};
struct Object_140BB3310_9
{
    void* p00;                          // 0x00
};
struct D2DataTablesStrc
{
    char _unk0x00[0x13C8];
    unsigned char n13C8;                // 0x13C8
};
struct Object_140BB3310_11
{
    long long _unk0x00[32];
};

extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
int sub_0000000140382210(void*);   // 0x0000000140382210
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
void* sub_000000014086AC60(void*, void*);   // 0x000000014086AC60
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void* sub_00000001409836F0(void*);   // 0x00000001409836F0
void* sub_0000000140983F40(void*);   // 0x0000000140983F40
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the pointer types here are ours, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
int sub_0000000140A47870(UNIT*);   // 0x0000000140A47870
void sub_0000000140A479B0(UNIT*, int);   // 0x0000000140A479B0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140B53F90(unsigned char, int);   // 0x0000000140B53F90
// iblis: differs the result is used here
int sub_0000000140B54030(unsigned char);   // 0x0000000140B54030
void sub_0000000140BAD3B0(ROOM*, Object_140BAD3B0_1*, int, int, ROOM**);   // 0x0000000140BAD3B0
void sub_0000000140BB82C0(void*, void*);   // 0x0000000140BB82C0
int sub_0000000140BBA490(D2GameStrc*, void*, Object_140BBA490*, int);   // 0x0000000140BBA490
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140BC09F0(Object_140BC09F0*, void*, void*);   // 0x0000000140BC09F0
void* sub_0000000140BC0F80(void*, void*);   // 0x0000000140BC0F80
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs the pointer types here are ours, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// one object in the frame
struct Group_140BB3310_2
{
    int nLocal2;
    int nLocal3;
};

// 0x0000000140BB3310
int sub_0000000140BB3310(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Group_140BB3310_2 tGroup2;
    tGroup2.nLocal2 = g_0000000149E9D6F8;
    tGroup2.nLocal3 = g_0000000149E9D6FC;
    void* pLocal4;
    if (pLocal1 == COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC))
    {
        pLocal4 = pLocal1;
    }
    else
    {
        sub_0000000140BAD3B0((ROOM*)pLocal1, (Object_140BAD3B0_1*)(&tGroup2.nLocal2), 3, 0x3F11, (ROOM**)(&pLocal4));
    }
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_0000000143A6B4B0((char const*)pArg3);
    if (nLocal5 >= sub_0000000140B54030(pArg1->gameVersion))
    {
        nLocal5 = sub_0000000140B54030(pArg1->gameVersion) - 1;
    }
    D2RecipeStrc* pLocal6 = (D2RecipeStrc*)sub_0000000140B53F90(pArg1->gameVersion, nLocal5);
    if (!pLocal6)
    {
        return 0;
    }
    if (!sub_0000000140BBA490((D2GameStrc*)pArg1, pArg2, (Object_140BBA490*)pLocal6, nLocal5))
    {
        return 0;
    }
    Object_140BB3310_6* pLocal7 = (Object_140BB3310_6*)DATATBLS_GetItemsTable(pArg1->gameVersion);
    int nLocal8 = 0;
    for (; nLocal8 < 7; ++nLocal8)
    {
        Object_140BB3310_3* pLocal9 = (Object_140BB3310_3*)(&pLocal6->a14[nLocal8]);
        int nLocal10 = 0x20647373;
        Object_140BB3310_4 tLocal11;
        int nLocal17;
        if (pLocal9->n00 & 1)
        {
            if (pLocal9->n02 != 0xFFFF)
            {
                tLocal11.p18 = pLocal7;
                nLocal10 = ((Object_140BB3310_5*)sub_000000014098BBE0(tLocal11.p18, (void*)(unsigned long long)(unsigned int)pLocal9->n02))->n80;
            }
        }
        else
        {
            if (pLocal9->n00 & 2)
            {
                unsigned long long nLocal12 = 0;
                for (; (void*)nLocal12 < sub_00000001409A1B90(&pLocal7->n00); ++nLocal12)
                {
                    int nLocal13 = pLocal9->n02;
                    int nLocal14 = sub_0000000140382210((void*)nLocal12);
                    unsigned char nLocal15 = pArg1->gameVersion;
                    if (!sub_0000000140A40E20(nLocal15, nLocal14, nLocal13))
                    {
                        continue;
                    }
                    tLocal11.p20 = pLocal7;
                    D2ItemsTxt* pLocal16 = (D2ItemsTxt*)sub_000000014098BBE0(tLocal11.p20, (void*)nLocal12);
                    if (pLocal9->n00 & 512)
                    {
                        pLocal16 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->gameVersion, pLocal16->n88, (Object_14095E090_1*)(&nLocal17));
                    }
                    else
                    {
                        if (pLocal9->n00 & 0x400)
                        {
                            pLocal16 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->gameVersion, pLocal16->n8C, (Object_14095E090_1*)(&nLocal17));
                        }
                    }
                    if (!pLocal16->bSpawnable)
                    {
                        continue;
                    }
                    nLocal10 = pLocal16->n80;
                    break;
                }
            }
            else
            {
                continue;
            }
        }
        D2ItemsTxt* pLocal18 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->gameVersion, nLocal10, (Object_14095E090_1*)(&nLocal17));
        if (!pLocal18)
        {
            continue;
        }
        unsigned long long nLocal19 = (unsigned long long)(unsigned int)pLocal9->n07;
        if (pLocal18->n142 || !pLocal9->n07)
        {
            nLocal19 = 1;
        }
        unsigned long long nLocal20 = 0;
        for (; nLocal20 < nLocal19; ++nLocal20)
        {
            UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&tLocal11.n28));
            tLocal11.p08 = sub_0000000140C05420((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal11.n28), (D2CoordStrc*)(&tLocal11), 1);
            if (!tLocal11.p08)
            {
                continue;
            }
            int nLocal21 = 0;
            memset(&tLocal11.p60, 0, 200);
            tLocal11.p60 = pArg2;
            tLocal11.p70 = pArg1;
            tLocal11.n9A = pArg1->wVersion;
            tLocal11.n80 = sub_000000014095E120(pArg1->gameVersion, nLocal10);
            tLocal11.n84 = 3;
            tLocal11.n88 = tLocal11.n00;
            tLocal11.n8C = tLocal11.n04;
            tLocal11.p90 = tLocal11.p08;
            tLocal11.n98 = 1;
            tLocal11.nA0 = pLocal9->n06;
            tLocal11.n78 = g_00000001499C1FD4;
            tLocal11.nB0 = pLocal9->n04;
            if (pLocal9->n00 & 4)
            {
                tLocal11.n120 |= 8;
            }
            else
            {
                if (pLocal9->n00 & 8)
                {
                    tLocal11.n120 |= 16;
                }
            }
            if (pLocal9->n00 & 32)
            {
                tLocal11.n120 |= 2;
            }
            else
            {
                if (pLocal9->n00 & 16)
                {
                    tLocal11.n120 |= 4;
                }
            }
            if (pLocal9->n06 & 7)
            {
                tLocal11.n9C = 1;
                if (!tLocal11.nB0)
                {
                    D2DataTablesStrc* pLocal22 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
                    tLocal11.p30 = ((Object_140BB3310_9*)sub_0000000140BC0F80(&tLocal11.n50, &pLocal18))->p00;
                    tLocal11.p38 = tLocal11.p30;
                    tLocal11.p40 = sub_0000000140983F40(&pLocal22->n13C8);
                    tLocal11.p48 = sub_00000001409836F0(&pLocal22->n13C8);
                    tLocal11.p10 = sub_0000000140BC09F0((Object_140BC09F0*)tLocal11.p48, tLocal11.p40, tLocal11.p38);
                    if (tLocal11.p10 != sub_0000000140983F40(&pLocal22->n13C8))
                    {
                        tLocal11.nB0 = sub_0000000140340BA0(sub_000000014086AC60(sub_00000001409836F0(&pLocal22->n13C8), tLocal11.p10));
                    }
                    else
                    {
                        continue;
                    }
                }
                else
                {
                    --tLocal11.nB0;
                }
            }
            void* pLocal23 = GAME_CreateItemEx(pArg1, &tLocal11.p60, nLocal21);
            if (pLocal23 && pLocal9->n00 & 8 && !StatsGetCurrentStat((UNIT*)pLocal23, 194, 0) && !(sub_0000000140A40370((UNIT*)pLocal23) & 0x800))
            {
                int nLocal24 = sub_0000000140A47870((UNIT*)pLocal23);
                if (nLocal24 > 0)
                {
                    ItemSetFlags((UNIT*)pLocal23, 0x800, 1);
                    sub_0000000140A479B0((UNIT*)pLocal23, nLocal24);
                }
            }
            if (!pLocal23)
            {
                Object_140BB3310_11 tLocal25;
                sub_0000000140547870(&tLocal25, (void*)"Failed to create input for recipe #%d.", nLocal5);
                sub_0000000140BB82C0(pArg2, &tLocal25);
            }
            else
            {
                if (!g_00000001499C1FD0)
                {
                    UNITS_SetFlag((UNIT*)pLocal23, 0x8000, 1);
                }
            }
        }
    }
    return 1;
}
