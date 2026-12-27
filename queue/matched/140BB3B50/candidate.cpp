// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2GameStrc;
struct D2ItemSpotStrc;
struct D2ItemsTable;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140A6A180;
struct Object_140BAD3B0_1;
struct Object_140BBA490;
struct ROOM;
struct Object_140BB3B50;
struct Object_140BB3B50_2;
struct Object_140BB3B50_3;
struct Object_140BB3B50_4;
struct D2RecipeStrc;
struct Object_140BB3B50_6;
struct Object_140BB3B50_7;
struct Object_140BB3B50_8;
struct Object_140BB3B50_9;
struct Object_140BB3B50_10;
struct Object_140BB3B50_11;
struct Object_140BB3B50_12;
struct Object_140BB3B50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140BB3B50_2
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0xC];
};
struct Object_140BB3B50_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
};
struct Object_140BB3B50_4
{
    long long _unk0x00[32];
};
struct D2RecipeStrc
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140BB3B50_6
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BB3B50_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140BB3B50_8
{
    char _unk0x00[0x143];
    unsigned char n143;                 // 0x143
};
struct Object_140BB3B50_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140BB3B50_9
{
    void* _unk0x00[1];
    Object_140BB3B50_10 a08[2];
    void* _unk0x28[1];
};
struct Object_140BB3B50_11
{
    void* _unk0x00[2];
};
struct Object_140BB3B50_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Class_14098BBE0
{
    void* operator[](void*);   // 0x000000014098BBE0
    void* _unk0x00[1];
};
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
extern int g_0000000149EAA430;   // 0x0000000149EAA430
int sub_0000000140382210(void*);   // 0x0000000140382210
int sub_0000000140547870(void*, void*, ...);   // 0x0000000140547870
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F6C50(UNIT*, int);   // 0x00000001409F6C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F6DB0(UNIT*, int);   // 0x00000001409F6DB0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140B53F90(unsigned char, int);   // 0x0000000140B53F90
// iblis: differs the result is used here
int sub_0000000140B54030(unsigned char);   // 0x0000000140B54030
void sub_0000000140BAD3B0(ROOM*, Object_140BAD3B0_1*, int, int, ROOM**);   // 0x0000000140BAD3B0
void sub_0000000140BB82C0(void*, void*);   // 0x0000000140BB82C0
int sub_0000000140BBA490(D2GameStrc*, void*, Object_140BBA490*, int);   // 0x0000000140BBA490
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void sub_0000000140C099D0(D2GameStrc*, void*, UNIT*, ROOM*, int, int);   // 0x0000000140C099D0
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_MoveItems(UNIT*, D2ItemSpotStrc*, D2ItemSpotStrc*, int*, int*, unsigned long long, unsigned long long, bool);   // 0x0000000140C66C50
void* PLRTRADE_CreateCubeOutputs(void*, void*, void*, void*);   // 0x0000000140DB3170
// iblis: differs the types here are placeholders, and the code is the same
extern "C" char* strchr(const char*, int);
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB3B50
int sub_0000000140BB3B50(D2GameStrc* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB3B50 tLocal2;
    tLocal2.n00 = g_0000000149E9D6F8;
    tLocal2.n04 = g_0000000149E9D6FC;
    g_0000000149EAA430 = 1;
    void* pLocal3;
    if (pLocal1 == COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, g_0000000149E9D6F8, g_0000000149E9D6FC))
    {
        pLocal3 = pLocal1;
    }
    else
    {
        sub_0000000140BAD3B0((ROOM*)pLocal1, (Object_140BAD3B0_1*)(&tLocal2), 3, 0x3F11, (ROOM**)(&pLocal3));
    }
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = sub_0000000143A6B4B0((char const*)nArg3);
    if (nLocal4 >= sub_0000000140B54030(pArg1->gameVersion))
    {
        nLocal4 = sub_0000000140B54030(pArg1->gameVersion) - 1;
    }
    int nLocal5 = 1;
    nArg3 = (unsigned long long)strchr((const char*)nArg3, 44);
    if (nArg3)
    {
        ++nArg3;
        nLocal5 = sub_0000000143A6B4B0((char const*)nArg3);
    }
    D2RecipeStrc* pLocal6 = (D2RecipeStrc*)sub_0000000140B53F90(pArg1->gameVersion, nLocal4);
    if (!pLocal6)
    {
        return 0;
    }
    if (!sub_0000000140BBA490((D2GameStrc*)pArg1, pArg2, (Object_140BBA490*)pLocal6, nLocal4))
    {
        return 0;
    }
    Object_140BB3B50_9 tLocal18 = {};
    int nLocal7 = 0;
    for (; nLocal7 < 3; ++nLocal7)
    {
        Object_140BB3B50_3* pLocal8 = (Object_140BB3B50_3*)(&((Object_140BB3B50_2*)pLocal6)[nLocal7].n4C);
        Object_140BB3B50_4 tLocal9;
        if (pLocal8->n0D == 254)
        {
            sub_0000000140547870(&tLocal9, (void*)"Recipe #%d manipulates input, can't do cubemake.", nLocal4);
            sub_0000000140BB82C0(pArg2, &tLocal9);
            return 0;
        }
        if (pLocal8->n04 & 1)
        {
            sub_0000000140547870(&tLocal9, (void*)"Recipe #%d manipulates input, can't do cubemake.", nLocal4);
            sub_0000000140BB82C0(pArg2, &tLocal9);
            return 0;
        }
        if (pLocal8->n0D == 255)
        {
            Object_140BB3B50_7* pLocal10 = (Object_140BB3B50_7*)DATATBLS_GetItemsTable(pArg1->gameVersion);
            Object_140BB3B50_6* pLocal11 = (Object_140BB3B50_6*)(&pLocal6->n14);
            int nLocal12 = 0;
            if (pLocal11->n00 & 1)
            {
                if (pLocal11->n02 != 0xFFFF)
                {
                    nLocal12 = pLocal11->n02;
                }
            }
            else
            {
                if (pLocal11->n00 & 2)
                {
                    unsigned long long nLocal13 = 0;
                    for (; (void*)nLocal13 < sub_00000001409A1B90(&pLocal10->n00); ++nLocal13)
                    {
                        int nLocal14 = pLocal11->n02;
                        int nLocal15 = sub_0000000140382210((void*)nLocal13);
                        unsigned char nLocal16 = pArg1->gameVersion;
                        if (!sub_0000000140A40E20(nLocal16, nLocal15, nLocal14))
                        {
                            continue;
                        }
                        void* pLocal17 = pLocal10;
                        if (!((Object_140BB3B50_8*)((Class_14098BBE0*)pLocal17)->operator[]((void*)nLocal13))->n143)
                        {
                            continue;
                        }
                        nLocal12 = sub_0000000140382210((void*)nLocal13);
                        break;
                    }
                }
            }
            tLocal18.a08[nLocal7].n00 = nLocal12;
        }
        tLocal18.a08[nLocal7].n04 = g_00000001499C1FD4;
    }
    nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        void* pLocal19 = PLRTRADE_CreateCubeOutputs(pArg1, pArg2, pLocal6, &tLocal18);
        if (!pLocal19)
        {
            continue;
        }
        Object_140BB3B50_11 tLocal20;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal20), pLocal19);
        int nLocal21 = UnitGetIdEx((UNIT*)pLocal19, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xB36);
        unsigned char removed = (unsigned char)ITEMMODE_MoveItems((UNIT*)pArg2, 0, (D2ItemSpotStrc*)(&tLocal20), 0, &nLocal21, 0, 1, 0);
#line 2872 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
        D2_ASSERT_TEXT(removed, "removed");
        if (false)
        {
            sub_0000000140BBFFF0(&removed);
        }
        sub_0000000140A43DE0((UNIT*)pLocal19, 255);
        sub_0000000140A3F3F0((UNIT*)pLocal19, 0);
        UNITS_ChangeAnimMode(pLocal19, 3);
        sub_00000001409F6C50((UNIT*)pLocal19, 0);
        sub_00000001409F6DB0((UNIT*)pLocal19, 0);
        void* pLocal23;
        UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal23));
        void* pLocal24 = UnitGetRoom((UNIT*)pArg2);
        Object_140BB3B50_12 tLocal26;
        void* pLocal25 = sub_0000000140C05420((D2GameStrc*)pArg1, (ROOM*)pLocal24, (D2CoordStrc*)(&pLocal23), (D2CoordStrc*)(&tLocal26), 1);
        sub_0000000140C099D0((D2GameStrc*)pArg1, pArg2, (UNIT*)pLocal19, (ROOM*)pLocal25, tLocal26.n00, tLocal26.n04);
    }
    return 1;
}
