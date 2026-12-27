// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2ClientStrc;
struct D2CoordStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140C8EFB0_1;
struct Object_140C8EFB0_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C8EFB0_1
{
    char _unk0x00[0x2B8];
    unsigned char n2B8;                 // 0x2B8
};
struct Object_140C8EFB0_2
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
int sub_00000001409D9FA0(UNIT*);   // 0x00000001409D9FA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
int sub_0000000140A655B0(D2DynamicPathStrc*, void*, void*, unsigned int, int);   // 0x0000000140A655B0
// iblis: differs the caller passes 4 bytes
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void D2GAME_PACKETS_SendHeaderOnlyPacket(void*, unsigned char);   // 0x0000000140C750D0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void ClientSetAct(void*, unsigned char);   // 0x0000000140C83830
void ClientSetRoom(void*, void*);   // 0x0000000140C86D70
void ClientSetState(void*, int);   // 0x0000000140C86E60
void sub_0000000140C910D0(D2GameStrc*, void*);   // 0x0000000140C910D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C91190(void*, void*);   // 0x0000000140C91190
void sub_0000000140C916C0(D2GameStrc*, unsigned char);   // 0x0000000140C916C0
void sub_0000000140C9A590(D2GameStrc*, UNIT*, ROOM*);   // 0x0000000140C9A590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D76850(D2GameStrc*, UNIT*);   // 0x0000000140D76850
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D77CD0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D77CD0

// one object in the frame
struct Group_140C8EFB0_12
{
    int nLocal12;
    int nLocal13;
};

// 0x0000000140C8EFB0
void LEVEL_ChangeAct(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140C8EFB0_1* ptClient = (Object_140C8EFB0_1*)pArg2;
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(ptClient, "ptClient");
    unsigned char nLocal2 = sub_00000001409A5C40((unsigned char)pArg1->gameVersion, nArg3);
#line 429 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(nLocal2 != ptClient->n2B8, "bNewAct != ptClient->bAct");
    void* pLocal3 = &pArg1->n190;
    if (!((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00)
    {
        sub_0000000140C916C0((D2GameStrc*)pArg1, nLocal2);
    }
    ClientSetState(pArg2, 5);
    void* hUnit = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0);
#line 440 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (pArg1->gameVersion == (E8)1 && hUnit && !UnitGetType((UNIT*)hUnit))
    {
        sub_0000000140D76850((D2GameStrc*)pArg1, (UNIT*)hUnit);
    }
    sub_00000001409D9FA0((UNIT*)hUnit);
    int nLocal5 = GetCachedSizeX((UNIT*)hUnit);
    void* pLocal6 = &pArg1->n190;
    void* pLocal7 = ((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal6)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00;
    unsigned char nLocal8 = (unsigned char)pArg1->gameVersion;
    int nLocal10;
    int nLocal11;
    void* pLocal9 = sub_000000014090BF60(nLocal8, pLocal7, nArg3, nArg4, &nLocal10, &nLocal11, nLocal5);
    if (!pLocal9)
    {
        return;
    }
    Group_140C8EFB0_12 tGroup12;
    tGroup12.nLocal12 = nLocal10;
    tGroup12.nLocal13 = nLocal11;
    pLocal9 = COLLISION_FindFreeSpot((ROOM*)pLocal9, (D2CoordStrc*)(&tGroup12.nLocal12), GetCachedSizeX((UNIT*)hUnit), 0x1C89, 5);
    if (!pLocal9)
    {
        return;
    }
    nLocal10 = tGroup12.nLocal12;
    nLocal11 = tGroup12.nLocal13;
    void* pLocal14 = sub_00000001409F41F0((UNIT*)hUnit);
    void* pLocal15 = UnitGetRoom((UNIT*)hUnit);
    int fRet = sub_0000000140A655B0((D2DynamicPathStrc*)pLocal14, hUnit, 0, 0, 0);
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(fRet, "fRet");
    sub_0000000140C9A590((D2GameStrc*)pArg1, (UNIT*)hUnit, (ROOM*)pLocal15);
    fRet = sub_0000000140A655B0((D2DynamicPathStrc*)pLocal14, hUnit, pLocal9, nLocal10, nLocal11);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(fRet, "fRet");
    ClientSetRoom(pArg2, 0);
    D2GAME_PACKETS_SendHeaderOnlyPacket(pArg2, 5);
    ClientSetAct(pArg2, nLocal2);
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    void* pLocal17 = &pArg1->n190;
    UNITS_SetDrlgAct((UNIT*)hUnit, nLocal2, (D2DrlgActStrc*)((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal17)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00);
    sub_0000000140C910D0((D2GameStrc*)pArg1, pArg2);
    void* pLocal18 = &pArg1->n190;
    sub_0000000140C91190(((Object_140C8EFB0_2*)((Class_140BA3D00*)pLocal18)->operator[]((void*)(unsigned long long)(unsigned int)nLocal2))->p00, pArg2);
    ClientSetRoom(pArg2, pLocal9);
    sub_00000001409F5BD0((UNIT*)hUnit, 1);
    sub_0000000140C9A590((D2GameStrc*)pArg1, (UNIT*)hUnit, 0);
    sub_0000000140A81DE0((UNIT*)hUnit);
    if (hUnit && !UnitGetType((UNIT*)hUnit))
    {
        int nLocal19 = UnitGetGameY((UNIT*)hUnit);
        int nLocal20 = UnitGetGameX((UNIT*)hUnit);
        sub_0000000140D77CD0((D2GameStrc*)pArg1, (UNIT*)hUnit, nLocal20, nLocal19);
    }
}
