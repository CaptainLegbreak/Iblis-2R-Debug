// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2GameStrc;
struct D2InventoryStrc;
struct Object_1409F4B40;
struct D2ItemSpotStrc;
struct Object_140A72870;
struct Object_140C61640;
struct Object_140C69250;
struct Object_140C69250_1;
struct Object_140C6B930;
struct Object_140C74DB0;
struct Object_140C75030;
struct Object_140C9ED20;
struct UNIT;
struct Object_140C67340;
struct Object_140C67340_1;
struct Object_140C67340_2;
struct Object_140C67340_3;
struct Object_140C67340_4;
struct Object_140C67340_5;
struct Object_140C67340_6;
struct Object_140C67340
{
    void* p00;                          // 0x00
};
struct Object_140C67340_1
{
    void* _unk0x00[208];
    void* p680;                         // 0x680
    void* _unk0x688[1];
    void* p690;                         // 0x690
    void* _unk0x698[2319];
};
struct Object_140C67340_2
{
    long long _unk0x00[2322];
};
struct Object_140C67340_3
{
    long long _unk0x00[2321];
};
struct Object_140C67340_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140C67340_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140C67340_6
{
    long long _unk0x00[2];
};

struct D2Array_140C731C0
{
    void*& operator[](unsigned long long);   // 0x0000000140C731C0
    void* _unk0x00[1];
};
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSGetType(void*);   // 0x0000000140A42620
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A70A30(D2InventoryStrc*);   // 0x0000000140A70A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72870(Object_140A72870*);   // 0x0000000140A72870
int sub_0000000140A728E0(void*);   // 0x0000000140A728E0
bool sub_0000000140C61640(Object_140C61640*);   // 0x0000000140C61640
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C64A60(UNIT*, void*);   // 0x0000000140C64A60
void sub_0000000140C65960(UNIT*);   // 0x0000000140C65960
void sub_0000000140C67CE0(void*, void*, void*, void*, void*, void*);   // 0x0000000140C67CE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140C68140(void*, void*, void*);   // 0x0000000140C68140
bool sub_0000000140C682F0(Object_140C6B930*, UNIT*, D2ItemSpotStrc*, unsigned char);   // 0x0000000140C682F0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C68E20(void*, void*, unsigned char);   // 0x0000000140C68E20
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140C69250(Object_140C69250*, Object_140C69250_1*);   // 0x0000000140C69250
void* sub_0000000140C729B0(void*, void*);   // 0x0000000140C729B0
void sub_0000000140C730E0(void*);   // 0x0000000140C730E0
void* GetData(void*);   // 0x0000000140C74C90
bool sub_0000000140C74DB0(Object_140C74DB0*);   // 0x0000000140C74DB0
void* sub_0000000140C75030(Object_140C75030*);   // 0x0000000140C75030
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140D9BA50(void*, void*, void*);   // 0x0000000140D9BA50

// 0x0000000140C67340
bool ITEMMODE_EquipCursorItem(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    unsigned long long nLocal1 = 0;
    void* pLocal2 = StatsGetState_1409D1C80((UNIT*)pArg1, 7) ? (void*)CLIENTS_GetPlayerFromClient(UnitGetClient((UNIT*)pArg1), 0) : (void*)pArg1;
    void* pLocal3 = sub_0000000140A70A30((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x550));
    Object_140C67340_1 tLocal9;
    for (; pLocal3; pLocal3 = sub_0000000140A72870((Object_140A72870*)pLocal3))
    {
        int nLocal4 = sub_0000000140A728E0(pLocal3);
        void* pLocal5 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* pLocal6 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal5, 0, nLocal4);
        if (pLocal6 && UNITS_GetInventory((Object_1409F4B40*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x553))
        {
            void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x554));
            for (; pLocal7; pLocal7 = sub_0000000140A72320((UNIT*)pLocal7))
            {
                void* pLocal8 = (void*)nLocal1;
                ((Object_140C67340*)&((D2Array_140C731C0*)(&tLocal9))->operator[]((unsigned long long)pLocal8))->p00 = pLocal7;
                ++nLocal1;
            }
        }
    }
    void* pLocal10 = GetData(&tLocal9);
    void* pLocal11 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
    void* pLocal12 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x557);
    Object_140C67340_2 tLocal13;
    sub_0000000140C67CE0(&tLocal13, pArg1, pLocal12, pLocal11, pLocal10, (void*)nLocal1);
    if (!sub_0000000140C74DB0((Object_140C74DB0*)(&tLocal13)))
    {
        unsigned char nLocal14 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal14;
    }
    void* pLocal15 = sub_0000000140C75030((Object_140C75030*)(&tLocal13));
    *(Object_140C67340_3*)(&tLocal9.p680) = *(Object_140C67340_3*)pLocal15;
    Object_140C67340_5* pLocal16 = (Object_140C67340_5*)pArg2;
    Object_140C67340_4* pLocal17 = (Object_140C67340_4*)pArg3;
    void* pLocal18 = sub_0000000140C729B0(pLocal17, pArg4);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_140C67340_4*)(&pLocal17->n04), pLocal16 = (Object_140C67340_5*)(&pLocal16->n10))
    {
        int nLocal19 = pLocal17->n00;
        void* pLocal20 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* item = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal20, 4, nLocal19);
#line 1378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(item, "item");
#line 1379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
        D2_ASSERT_TEXT(ITEMSGetType(item) != 4, "ITEMSGetType(item) != ITEMTYPE_GOLD");
        if (!sub_0000000140C682F0((Object_140C6B930*)(&tLocal9.p680), (UNIT*)item, (D2ItemSpotStrc*)pLocal16, nArg5))
        {
            unsigned char nLocal22 = 0;
            sub_0000000140C730E0(&tLocal13);
            return *(bool*)&nLocal22;
        }
    }
    if (!sub_0000000140C68E20(&tLocal9.p680, pLocal15, nArg5))
    {
        unsigned char nLocal23 = 0;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal23;
    }
    sub_0000000140C68140(&tLocal9.p680, pArg2, pArg4);
    if (StatsGetState_1409D1C80((UNIT*)pArg1, 186) || StatsGetState_1409D1C80((UNIT*)pArg1, 7))
    {
        unsigned char nLocal24 = 1;
        sub_0000000140C730E0(&tLocal13);
        return *(bool*)&nLocal24;
    }
    sub_0000000140C69250((Object_140C69250*)(&tLocal9.p680), (Object_140C69250_1*)pLocal15);
    sub_0000000140C633E0(tLocal9.p690, tLocal9.p680, 0, 0);
    unsigned long long nLocal25 = 0;
    for (; (void*)nLocal25 < pArg4; ++nLocal25)
    {
        int nLocal26 = ((int*)pArg3)[nLocal25];
        void* pLocal27 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        void* pLocal28 = SUNIT_GetServerUnit((Object_140C9ED20*)pLocal27, 4, nLocal26);
        if (sub_0000000140C61640((Object_140C61640*)(&((Object_140C67340_6*)pArg2)[nLocal25])))
        {
            sub_0000000140C64A60((UNIT*)pArg1, pLocal28);
        }
        if (!UnitGetType((UNIT*)pArg1))
        {
            sub_0000000140D9BA50(SUNIT_GetGameFromUnit((UNIT*)pArg1), pArg1, pLocal28);
        }
    }
    sub_0000000140C65960((UNIT*)pArg1);
    unsigned char nLocal29 = 1;
    sub_0000000140C730E0(&tLocal13);
    return *(bool*)&nLocal29;
}
