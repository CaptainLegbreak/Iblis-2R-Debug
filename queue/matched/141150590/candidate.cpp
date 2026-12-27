// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140A111A0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140680A10;
struct Object_1409F4B40;
struct Object_140A70680;
struct Object_1410FC770;
struct Object_14113DB50_1;
struct Object_14114B530;
struct Object_1411999E0;
struct Object_1411999E0_1;
struct Object_1412A0290;
struct Object_141392C00;
struct Object_14139FF40;
struct Object_1413A13D0;
struct Object_1413AD830;
struct Object_1413ADB50;
struct Object_1413AE320;
struct Object_1413AF5E0;
struct Object_1413AF630;
struct Object_142E88CE0;
struct Object_142E88D20;
struct Object_142E8B570;
struct Object_142E8B610;
struct Object_142FD9D60;
struct Object_14402E2D0;
struct Type_141199830;
struct Type_141199A50;
struct UNIT;
struct Object_141150590;
struct Object_141150590_1;
struct Object_141150590_2;
struct Object_141150590_3;
struct Object_141150590_4;
struct Object_141150590_5;
struct Object_141150590_6;
struct Object_141150590_7;
struct Object_141150590_8;
struct Object_141150590_9;
struct Object_141150590_10;
struct Object_141150590_11;
struct Object_141150590_12;
struct Object_141150590_13;
struct Object_141150590_14;
struct Object_141150590_15;
struct Object_141150590_16;
struct Object_141150590_17;
struct Object_141150590_18;
struct Object_141150590_19;
struct Object_141150590_20;
struct Object_141150590_21;
struct Object_141150590_22;
struct Object_141150590_23;
struct Object_141150590_24;
struct Object_141150590_25;
struct Object_141150590_26;
struct Object_141150590_27;
struct Object_141150590_28;
struct Object_141150590_29;
struct Object_141150590_30;
struct Object_141150590_31;
struct Object_141150590_32;
struct Object_141150590_33;
struct Object_141150590_34;
struct Object_141150590_35;
struct Object_141150590_36;
struct Object_141150590_37;
struct Object_141150590_38;
struct Object_141150590_39;
struct Object_141150590_40;
struct Object_141150590_41;
struct Object_141150590_42;
struct Object_141150590_43;
struct Object_141150590_44;
struct Object_141150590_45;
struct Object_141150590_46;
struct Object_141150590_47;
struct Object_141150590_48;
struct Object_141150590_49;
struct Object_141150590_50;
struct Object_141150590_51;
struct Object_1411999E0
{
    Object_1411999E0(Object_1411999E0*, void*);   // 0x00000001411999E0
    Object_1411999E0(Type_141199A50*, void*);   // 0x0000000141199A50
    Object_1411999E0(Type_141199830*, void*);   // 0x0000000141199830
    Object_1411999E0(const Object_1411999E0&);
    void* _unk0x00[2];
};
struct Object_141150590
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_141150590_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0xC8];
    unsigned char nD8;                  // 0xD8
};
struct Object_141150590_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_141150590_3
{
    unsigned char n00;                  // 0x00
};
struct Object_141150590_4
{
    char _unk0x00[0x1738];
    unsigned char n1738;                // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                // 0x1758
};
struct Object_141150590_5
{
    long long _unk0x00[3];
};
struct Object_141150590_6
{
    long long _unk0x00[3];
};
struct Object_141150590_7
{
    int n00;                            // 0x00
};
struct Object_141150590_8
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x3];
    unsigned int n9C;                   // 0x9C
};
struct Object_141150590_9
{
    void* _unk0x00[3];
};
struct Object_141150590_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
};
struct Object_141150590_11
{
    char _unk0x00[0x9D0];
    unsigned char n9D0;                 // 0x9D0
};
struct Object_141150590_12
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_141150590_13
{
    long long _unk0x00[4];
};
struct Object_141150590_14
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141150590_15
{
    void* _unk0x00[2];
};
struct Object_141150590_16
{
    void* _unk0x00[2];
};
struct Object_141150590_17
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141150590_18
{
    unsigned int n00;                   // 0x00
};
struct Object_141150590_19
{
    void* p00;                          // 0x00
};
struct Object_141150590_20
{
    void* p00;                          // 0x00
    char _unk0x08[0x24];
    float f2C;                          // 0x2C
};
struct Object_141150590_21
{
    void* _unk0x00[2];
};
struct Object_141150590_22
{
    void* _unk0x00[2];
};
struct Object_141150590_23
{
    void* _unk0x00[2];
};
struct Object_141150590_24
{
    void* _unk0x00[2];
};
struct Object_141150590_25
{
    void* _unk0x00[2];
};
struct Object_141150590_26
{
    void* _unk0x00[2];
};
struct Object_141150590_27
{
    void* _unk0x00[2];
};
struct Object_141150590_28
{
    unsigned int n00;                   // 0x00
};
struct Object_141150590_29
{
    void* p00;                          // 0x00
};
struct Object_141150590_30
{
    void* p00;                          // 0x00
    char _unk0x08[0x24];
    float f2C;                          // 0x2C
};
struct Object_141150590_31
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_141150590_32
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_141150590_33
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
};
struct Object_141150590_34
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_141150590_35
{
    long long _unk0x00[10];
};
struct Object_141150590_36
{
    Object_141150590_37* p00;           // 0x00
};
struct Object_141150590_37
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_141150590_38
{
    void* _unk0x00[2];
};
struct Object_141150590_39
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141150590_40
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141150590_41
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141150590_42
{
    unsigned int n00;                   // 0x00
};
struct Object_141150590_43
{
    void* p00;                          // 0x00
};
struct Object_141150590_44
{
    void* p00;                          // 0x00
    char _unk0x08[0x24];
    float f2C;                          // 0x2C
};
struct Object_141150590_45
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141150590_46
{
    void* _unk0x00[3];
};
struct Object_141150590_47
{
    long long _unk0x00[4];
};
struct Object_141150590_48
{
    void* _unk0x00[2];
};
struct Object_141150590_49
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141150590_50
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141150590_51
{
    void* p00;                          // 0x00
    char _unk0x08[0x24];
    float f2C;                          // 0x2C
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_0000000145E5CB10[];   // 0x0000000145E5CB10
extern char g_000000014AA56910[];   // 0x000000014AA56910
extern char g_000000014AA56B98[];   // 0x000000014AA56B98
extern char g_000000014AA56BC8[];   // 0x000000014AA56BC8
extern char g_000000014AA56BD8[];   // 0x000000014AA56BD8
extern char g_000000014AA56CA9[];   // 0x000000014AA56CA9
void* sub_000000014039C750(int, int);   // 0x000000014039C750
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the pointer types here are ours, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689AD0(void*);   // 0x0000000140689AD0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014068AE50(void*);   // 0x000000014068AE50
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001406E8600();   // 0x00000001406E8600
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
bool sub_00000001409F19C0(float, float, float);   // 0x00000001409F19C0
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F5AE0(void*);   // 0x00000001409F5AE0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void sub_000000014106FB20(int*, int, unsigned char);   // 0x000000014106FB20
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void* sub_00000001410FC770(Object_1410FC770*, int);   // 0x00000001410FC770
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
bool sub_000000014114AC10(void*, UNIT*, int*);   // 0x000000014114AC10
void sub_000000014114B470(void*, int, void*, int);   // 0x000000014114B470
float sub_000000014114B530(void*, Object_142E8B570*, Object_14114B530*, unsigned char);   // 0x000000014114B530
void sub_00000001411545C0(Object_1411999E0, void*, float);   // 0x00000001411545C0
// iblis: differs an object is passed by value
void sub_0000000141154690(void*, void*, int);   // 0x0000000141154690
void* sub_00000001411999E0(Object_1411999E0_1*, Object_1411999E0*, void*);   // 0x00000001411999E0
void* sub_000000014124E870(void*, int);   // 0x000000014124E870
bool sub_00000001412548F0(void*, int);   // 0x00000001412548F0
void* sub_000000014128CC00(void*, int);   // 0x000000014128CC00
void* sub_000000014128CE60(void*, int);   // 0x000000014128CE60
void* sub_000000014128D130(void*, int);   // 0x000000014128D130
void* sub_000000014128D380(void*, int);   // 0x000000014128D380
void* sub_000000014128D4C0(void*, int);   // 0x000000014128D4C0
void* sub_000000014128D6D0(void*, int);   // 0x000000014128D6D0
void* sub_000000014128DE00(void*, int);   // 0x000000014128DE00
void* sub_000000014128E1A0(void*, int);   // 0x000000014128E1A0
void* sub_000000014128E2C0(void*, int);   // 0x000000014128E2C0
void* sub_000000014128E750(void*, int);   // 0x000000014128E750
void* sub_000000014128E890(void*, int);   // 0x000000014128E890
void* sub_00000001412A0290(Object_1412A0290*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001412A0290
void sub_00000001412A2E90(void*, void*);   // 0x00000001412A2E90
void sub_00000001412A3220(void*, void*, void*, void*);   // 0x00000001412A3220
void sub_00000001412B2200(void*, void*);   // 0x00000001412B2200
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
bool sub_00000001412D4630(void*, void*);   // 0x00000001412D4630
void* sub_0000000141384500(void*);   // 0x0000000141384500
void* sub_00000001413845C0(void*);   // 0x00000001413845C0
void* sub_0000000141384730(void*);   // 0x0000000141384730
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000141384790(void*);   // 0x0000000141384790
void* sub_0000000141384890(void*);   // 0x0000000141384890
void sub_0000000141392C00(Object_141392C00*, unsigned char);   // 0x0000000141392C00
int sub_000000014139FF40(Object_14139FF40*, void*);   // 0x000000014139FF40
void sub_00000001413A13D0(Object_1413A13D0*);   // 0x00000001413A13D0
void* sub_00000001413AD740(void*);   // 0x00000001413AD740
int sub_00000001413AD830(Object_1413AD830*);   // 0x00000001413AD830
void* sub_00000001413ADB50(Object_1413ADB50*, void*);   // 0x00000001413ADB50
void* sub_00000001413AE320(Object_1413AE320*, int);   // 0x00000001413AE320
void sub_00000001413AF5E0(Object_1413AF5E0*, unsigned char);   // 0x00000001413AF5E0
void sub_00000001413AF630(Object_1413AF630*, unsigned char);   // 0x00000001413AF630
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E3D50(void*, void*);   // 0x00000001413E3D50
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
void* sub_00000001413E8D40(void*, void*, void*);   // 0x00000001413E8D40
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142E88CE0(Object_142E88CE0*, unsigned char);   // 0x0000000142E88CE0
void sub_0000000142E88D20(Object_142E88D20*);   // 0x0000000142E88D20
float sub_0000000142E8B570(Object_142E8B570*);   // 0x0000000142E8B570
void sub_0000000142E8B610(Object_142E8B610*);   // 0x0000000142E8B610
int sub_0000000142FC2F10(void*, int);   // 0x0000000142FC2F10
bool sub_0000000142FD8C40(void*);   // 0x0000000142FD8C40
void sub_0000000142FD9D60(Object_142FD9D60*, unsigned char);   // 0x0000000142FD9D60
void sub_000000014402DB30(void*, void*);   // 0x000000014402DB30
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_000000014402E2D0(Object_14402E2D0*);   // 0x000000014402E2D0

// 0x0000000141150590
void sub_0000000141150590(Object_141150590_4* pArg1, void* pArg2, int nArg3, void* pArg4, Object_141150590_1* pArg5, int nArg6, int nArg7, int nArg8, Object_141150590_34* pArg9, Object_141150590_3* pArg10)
{
#line 8396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg6 != 3 && nArg6 != 5, "rawUnitType != UNIT_MISSILE && rawUnitType != UNIT_ROOMTILE", "Should not update EComponents on missiles and roomtiles.");
    Object_141150590_2* pLocal1 = (Object_141150590_2*)sub_00000001406E8600();
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg5);
    bool nLocal3 = nArg6 == 1 && !(((Object_141150590*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, pArg5->n04)))->a3C[1] & ((int*)gdwBitMasks)[0]) && pLocal1->n18;
    bool nLocal4 = sub_00000001409F3980((UNIT*)pArg5, 0x40000) ? true : false;
    unsigned char nLocal5 = sub_00000001409F3980((UNIT*)pArg5, 128) ? true : false;
    int nLocal6 = UnitGetMode((UNIT const*)pArg5);
    if (nLocal5 && nLocal4 && nArg6 == 1 && nArg8 == 526)
    {
        if (!nLocal6)
        {
            nLocal4 = 0;
        }
        else
        {
            void* pLocal7;
            if (nLocal6 == 12 && (pLocal7 = sub_000000014128E750(pArg2, nArg3), pLocal7))
            {
                void* pLocal8 = sub_0000000141384790(sub_000000014106F6C0(pLocal7));
                int nLocal9 = sub_0000000142FC2F10(pLocal8, 0);
                nLocal4 = sub_00000001413AD830((Object_1413AD830*)pLocal7) != nLocal9;
            }
        }
    }
    bool nLocal10 = nLocal5 && !nLocal4;
    if (!nArg6 && nLocal6 == 17 && StatsGetState_1409D1C80(pArg5, 7))
    {
        int nLocal11 = INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pArg5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x20F4));
        void* pLocal12 = sub_000000014039C750(nLocal11, 0);
        bool nLocal13 = pLocal12 && UnitIsDead((UNIT*)pLocal12);
        bool nLocal14 = !pArg10 || pArg10->n00;
        if (nLocal14 && nLocal13)
        {
            nLocal10 = 0;
        }
        else
        {
            if (pArg10)
            {
                pArg10->n00 = 0;
            }
        }
    }
    if (*(unsigned char*)g_000000014AA56CA9)
    {
        nLocal10 = 0;
    }
    void* pLocal15 = &pArg1->n1738;
    Object_141150590_5 tLocal17;
    void* pLocal16 = sub_00000001413E87C0(pLocal15, &tLocal17, &pArg5->nD8);
    void* pLocal18 = &pArg1->n1738;
    Object_141150590_6 tLocal20;
    void* pLocal19 = sub_00000001413E3AC0(pLocal18, &tLocal20);
#line 8460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140A111A0(sub_00000001412D3F00(pLocal16, pLocal19), "m_unitInstanceMap.find(unit->uMisc.tClient.uniqueId) != m_unitInstanceMap.end()", "Processing a unit that the translation layer doesn't own!");
    int nLocal22;
    unsigned char nLocal21 = (unsigned char)sub_000000014114AC10(pArg1, (UNIT*)pArg5, &nLocal22);
    Object_141150590_7* pLocal23 = (Object_141150590_7*)sub_000000014128D6D0(pArg2, nArg3);
    if (pLocal23)
    {
        nLocal22 = pLocal23->n00;
        nLocal21 = 1;
    }
    unsigned int nLocal24 = sub_00000001409F5AE0(pArg5);
    void* pLocal25 = 0;
    unsigned char nLocal26 = 0;
    if (nArg6 == 1 && ((Object_141150590_8*)sub_00000001406E8600())->n98 && (nLocal24 <= 30 || nLocal24 > 128))
    {
        nLocal24 = ((Object_141150590_8*)sub_00000001406E8600())->n9C;
    }
    Object_141150590_10* pLocal27 = (Object_141150590_10*)sub_000000014128E1A0(pArg2, nArg3);
    Object_141150590_9 tLocal28;
    sub_00000001412A3220(&tLocal28, &pLocal27, &nLocal26, &pLocal25);
    if (nLocal24 > 128)
    {
        if (pLocal27 && pLocal27->n10 != nLocal24)
        {
            pLocal27->n10 = nLocal24;
            void* pLocal29 = &((Object_141150590_11*)sub_0000000141384730(&pLocal27->n00))->n9D0;
            void* pLocal30;
            sub_00000001413E8D40(pLocal29, &pLocal30, &nLocal24);
            void* pLocal31 = &((Object_141150590_11*)sub_0000000141384730(&pLocal27->n00))->n9D0;
            void* pLocal32;
            if (sub_00000001412D4630(&pLocal30, sub_00000001413E3D50(pLocal31, &pLocal32)))
            {
                pLocal25 = &((Object_141150590_12*)sub_0000000141384890(&pLocal30))->n04;
                nLocal26 = 1;
            }
            else
            {
                sub_00000001413A13D0((Object_1413A13D0*)(&tLocal28));
            }
        }
    }
    else
    {
        if (pLocal27 && pLocal27->n10)
        {
            pLocal27->n10 = 0;
            sub_00000001413A13D0((Object_1413A13D0*)(&tLocal28));
        }
    }
    char aLocal33[32];
    *(Object_141150590_13*)aLocal33 = *(Object_141150590_13*)g_0000000145E5CB10;
    void* pLocal34 = sub_00000001406806C0(sub_000000014067B010(pArg4));
    Object_141150590_14* pLocal35 = (Object_141150590_14*)sub_0000000140689B60(pLocal34);
    void* pLocal36 = sub_000000014068AEE0(pLocal34);
    for (; pLocal35 != pLocal36; pLocal35 = (Object_141150590_14*)(&pLocal35->n04))
    {
        int nLocal37 = pLocal35->n00;
        void* pLocal38 = sub_000000014128E890(pArg2, nLocal37);
        Object_141150590_15 tLocal40;
        unsigned char nLocal39;
        if (pLocal38 && (nLocal39 = (unsigned char)sub_000000014067AF70(sub_00000001413ADB50((Object_1413ADB50*)pLocal38, &tLocal40)), ((SharedRef_140679190*)(&tLocal40))->SharedRef_140679190::~SharedRef_140679190(), nLocal39))
        {
            Object_141150590_16 tLocal42;
            void* pLocal41 = sub_00000001406806C0(sub_000000014067B010(sub_00000001413ADB50((Object_1413ADB50*)pLocal38, &tLocal42)));
            ((SharedRef_140679190*)(&tLocal42))->SharedRef_140679190::~SharedRef_140679190();
            void* pLocal43 = pLocal41;
            Object_141150590_17* pLocal44 = (Object_141150590_17*)sub_0000000140689B60(pLocal43);
            void* pLocal45 = sub_000000014068AEE0(pLocal43);
            for (; pLocal44 != pLocal45; pLocal44 = (Object_141150590_17*)(&pLocal44->n04))
            {
                int nLocal46 = pLocal44->n00;
                Object_141150590_18* pLocal47;
                if (nArg7 == 1 && (pLocal47 = (Object_141150590_18*)sub_000000014128CE60(pArg2, nLocal46), pLocal47))
                {
                    if (nLocal24 <= 128)
                    {
                        pLocal47->n00 = nLocal24;
                    }
                    else
                    {
                        pLocal47->n00 = 0;
                    }
                }
                if (nLocal21)
                {
                    sub_000000014114B470(pArg1, nLocal46, pArg2, nLocal22);
                }
                Object_141150590_19* pLocal48 = (Object_141150590_19*)sub_000000014128D380(pArg2, nLocal46);
                if (pLocal48)
                {
                    void* pLocal49 = pLocal48->p00;
                    sub_000000014106FB20((int*)pLocal49, (int)0x80000000, !nLocal10 ? true : false);
                }
                Object_141150590_20* pLocal50 = (Object_141150590_20*)sub_000000014128E2C0(pArg2, nLocal46);
                if (pLocal50 && pLocal50->p00)
                {
                    if (!nArg7)
                    {
                        int nLocal51 = pArg5->n0C;
                        Object_141150590_21 tLocal53;
                        void* pLocal52 = &tLocal53;
                        Object_141150590_22 tLocal55;
                        void* pLocal54 = sub_00000001411999E0((Object_1411999E0_1*)pLocal52, (Object_1411999E0*)sub_00000001413ADB50((Object_1413ADB50*)pLocal38, &tLocal55), 0);
                        sub_0000000141154690(pLocal54, g_000000014AA56910, nLocal51);
                        ((SharedRef_140679190*)(&tLocal55))->SharedRef_140679190::~SharedRef_140679190();
                    }
                    else
                    {
                        if (nArg7 == 1)
                        {
                            int nLocal56 = pArg5->n0C;
                            Object_141150590_23 tLocal58;
                            void* pLocal57 = &tLocal58;
                            Object_141150590_24 tLocal60;
                            void* pLocal59 = sub_00000001411999E0((Object_1411999E0_1*)pLocal57, (Object_1411999E0*)sub_00000001413ADB50((Object_1413ADB50*)pLocal38, &tLocal60), 0);
                            sub_0000000141154690(pLocal59, g_000000014AA56BD8, nLocal56);
                            ((SharedRef_140679190*)(&tLocal60))->SharedRef_140679190::~SharedRef_140679190();
                            float fLocal61 = 1.0f;
                            void* pLocal62;
                            if (nLocal3 && (pLocal62 = sub_00000001410FC770((Object_1410FC770*)pArg2, nLocal37), pLocal62))
                            {
                                fLocal61 = sub_000000014114B530(pArg1, (Object_142E8B570*)pLocal62, (Object_14114B530*)pLocal1, (unsigned char)nLocal10);
                            }
                            if (fLocal61 != pLocal50->f2C)
                            {
                                pLocal50->f2C = fLocal61;
                                Object_141150590_25 tLocal63;
                                sub_00000001411545C0(Object_1411999E0((Object_1411999E0*)sub_00000001413ADB50((Object_1413ADB50*)pLocal38, &tLocal63), 0), g_000000014AA56BC8, fLocal61);
                                ((SharedRef_140679190*)(&tLocal63))->SharedRef_140679190::~SharedRef_140679190();
                            }
                        }
                        else
                        {
                            if (nArg7 == 2)
                            {
                                int nLocal64 = pArg5->n0C;
                                Object_141150590_26 tLocal66;
                                void* pLocal65 = &tLocal66;
                                Object_141150590_27 tLocal68;
                                void* pLocal67 = sub_00000001411999E0((Object_1411999E0_1*)pLocal65, (Object_1411999E0*)sub_00000001413ADB50((Object_1413ADB50*)pLocal38, &tLocal68), 0);
                                sub_0000000141154690(pLocal67, g_000000014AA56B98, nLocal64);
                                ((SharedRef_140679190*)(&tLocal68))->SharedRef_140679190::~SharedRef_140679190();
                            }
                        }
                    }
                }
            }
        }
        if (nLocal21)
        {
            sub_000000014114B470(pArg1, nLocal37, pArg2, nLocal22);
        }
        Object_141150590_28* pLocal69;
        if ((!nArg6 || nArg6 == 1) && (pLocal69 = (Object_141150590_28*)sub_000000014128CE60(pArg2, nLocal37), pLocal69))
        {
            if (nLocal24 <= 128)
            {
                pLocal69->n00 = nLocal24;
            }
            else
            {
                pLocal69->n00 = 0;
            }
        }
        Object_141150590_29* pLocal70 = (Object_141150590_29*)sub_000000014128D380(pArg2, nLocal37);
        int nLocal71;
        if (pLocal70 && (nArg6 != 4 || (nLocal71 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg4)), !sub_00000001412548F0(pArg2, nLocal71))))
        {
            void* pLocal72 = sub_000000014124E870(pArg2, nLocal37);
            if (nLocal3)
            {
                float fLocal73 = sub_000000014114B530(pArg1, (Object_142E8B570*)pLocal72, (Object_14114B530*)pLocal1, (unsigned char)nLocal10);
                bool nLocal74 = !nLocal10 && fLocal73 == 0.0f;
                void* pLocal75 = pLocal70->p00;
                sub_000000014106FB20((int*)pLocal75, (int)0x80000000, (unsigned char)nLocal74);
                sub_0000000142E88CE0((Object_142E88CE0*)pLocal70, !nLocal74 ? true : false);
            }
            else
            {
                sub_0000000142E8B610((Object_142E8B610*)pLocal72);
                sub_0000000142E88D20((Object_142E88D20*)pLocal70);
                void* pLocal76 = pLocal70->p00;
                sub_000000014106FB20((int*)pLocal76, (int)0x80000000, !nLocal10 ? true : false);
            }
        }
        Object_141150590_30* pLocal77 = (Object_141150590_30*)sub_000000014128E2C0(pArg2, nLocal37);
        if (pLocal77)
        {
            float fLocal78 = nLocal10 ? 1.0f : 0.0f;
            void* pLocal79;
            if (nLocal3 && (pLocal79 = sub_00000001410FC770((Object_1410FC770*)pArg2, nLocal37), pLocal79))
            {
                fLocal78 = sub_000000014114B530(pArg1, (Object_142E8B570*)pLocal79, (Object_14114B530*)pLocal1, (unsigned char)nLocal10);
            }
            if (sub_0000000142FD8C40(pLocal77->p00) && fLocal78 != pLocal77->f2C)
            {
                pLocal77->f2C = fLocal78;
                sub_00000001411545C0(Object_1411999E0((Type_141199A50*)pArg4, 0), g_000000014AA56BC8, fLocal78);
            }
        }
        Object_141150590_31* pLocal80 = (Object_141150590_31*)sub_000000014128CC00(pArg2, nLocal37);
        if (pLocal80)
        {
            sub_000000014402DB30(aLocal33, &pLocal80->n20);
        }
        Object_141150590_32* pLocal81;
        if (nLocal26 && (pLocal81 = (Object_141150590_32*)sub_000000014128D4C0(pArg2, nLocal37), pLocal81))
        {
            sub_00000001413AF5E0((Object_1413AF5E0*)pLocal81, 1);
            sub_00000001413AF630((Object_1413AF630*)pLocal81, pLocal25 ? true : false);
            if (pLocal25)
            {
                pLocal81->p00 = &((Object_141150590_33*)pLocal25)[0].n00;
                pLocal81->p08 = &((Object_141150590_33*)pLocal25)[1].n00;
                pLocal81->p10 = &((Object_141150590_33*)pLocal25)[2].n00;
            }
            else
            {
                void* pLocal82 = sub_0000000142B78350();
                int nLocal83 = pLocal27->n0C;
                void* pLocal84 = sub_00000001413AE320((Object_1413AE320*)pLocal82, nLocal83);
                pLocal81->p00 = pLocal84;
                pLocal81->p08 = pLocal84;
                pLocal81->p10 = pLocal84;
            }
        }
    }
    if (sub_000000014402E2D0((Object_14402E2D0*)aLocal33))
    {
        *(Object_141150590_13*)(&pArg9->n20) = *(Object_141150590_13*)aLocal33;
    }
    int nLocal87;
    unsigned char nLocal86;
    Object_141150590_36* pLocal90;
    void* pLocal89;
    Object_141150590_35 tLocal88;
    void* pLocal85;
    if (!nArg7 && (pLocal85 = sub_000000014102CF90(), nLocal86 = sub_00000001409D3170((UNIT*)pArg5, 38) ? true : false, sub_00000001412A2E90(&nLocal87, &nLocal22), sub_00000001412A0290((Object_1412A0290*)(&tLocal88), pLocal85, &pArg5, &nLocal86, &pArg2, pArg4, pArg1, &nLocal87, &nLocal24, &nLocal21, &nLocal10), sub_0000000141392C00((Object_141392C00*)(&tLocal88), 6), sub_0000000141392C00((Object_141392C00*)(&tLocal88), 5), sub_0000000141392C00((Object_141392C00*)(&tLocal88), 7), sub_0000000141392C00((Object_141392C00*)(&tLocal88), 0), pLocal89 = sub_000000014128D130(pArg2, nArg3), pLocal90 = (Object_141150590_36*)(&pLocal89), pLocal90->p00))
    {
        Object_141150590_38 tLocal91;
        sub_000000014113DB50((Object_14113DB50_1*)pArg1, &tLocal91, pLocal90->p00->p60, 1, 0);
        Object_141150590_39* pLocal93;
        void* pLocal94;
        int nLocal92;
        if (sub_000000014067AF70(&tLocal91) && (nLocal92 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal91)), pLocal93 = (Object_141150590_39*)sub_000000014128DE00(pArg2, nLocal92), pLocal93) && (pLocal94 = pLocal93->p08, pLocal94))
        {
            int nLocal95 = sub_000000014139FF40((Object_14139FF40*)(&nLocal87), pLocal94);
            void* pLocal96 = pLocal90->p00;
            Object_141150590_40* pLocal97 = (Object_141150590_40*)sub_0000000140689AD0(pLocal96);
            void* pLocal98 = sub_000000014068AE50(pLocal96);
            for (; pLocal97 != pLocal98; pLocal97 = (Object_141150590_40*)(&pLocal97->n10))
            {
                void* pLocal99 = pLocal97;
                void* pLocal100 = sub_00000001406806C0(sub_000000014067B010(pLocal99));
                Object_141150590_41* pLocal101 = (Object_141150590_41*)sub_0000000140689B60(pLocal100);
                void* pLocal102 = sub_000000014068AEE0(pLocal100);
                for (; pLocal101 != pLocal102; pLocal101 = (Object_141150590_41*)(&pLocal101->n04))
                {
                    int nLocal103 = pLocal101->n00;
                    Object_141150590_42* pLocal104 = (Object_141150590_42*)sub_000000014128CE60(pArg2, nLocal103);
                    if (pLocal104)
                    {
                        pLocal104->n00 = nLocal24;
                    }
                    if (nLocal21)
                    {
                        sub_000000014114B470(pArg1, nLocal103, pArg2, nLocal95);
                    }
                    float fLocal105 = 1.0f;
                    void* pLocal106 = sub_00000001410FC770((Object_1410FC770*)pArg2, nLocal103);
                    if (pLocal106)
                    {
                        fLocal105 = sub_0000000142E8B570((Object_142E8B570*)pLocal106);
                    }
                    float fLocal107 = 9.99999975e-05f;
                    bool nLocal108 = nLocal10 && !sub_00000001409F19C0(fLocal105, 0.0f, 9.99999975e-05f);
                    Object_141150590_43* pLocal109 = (Object_141150590_43*)sub_000000014128D380(pArg2, nLocal103);
                    if (pLocal109)
                    {
                        void* pLocal110 = pLocal109->p00;
                        sub_000000014106FB20((int*)pLocal110, (int)0x80000000, !nLocal108 ? true : false);
                    }
                    Object_141150590_44* pLocal111 = (Object_141150590_44*)sub_000000014128E2C0(pArg2, nLocal103);
                    if (pLocal111 && fLocal105 != pLocal111->f2C)
                    {
                        pLocal111->f2C = fLocal105;
                        sub_00000001411545C0(Object_1411999E0((Type_141199A50*)pLocal99, 0), g_000000014AA56BC8, fLocal105);
                        void* pLocal112 = pLocal111->p00;
                        sub_0000000142FD9D60((Object_142FD9D60*)pLocal112, (unsigned char)nLocal108);
                    }
                }
            }
        }
        ((SharedRef_140679190*)(&tLocal91))->SharedRef_140679190::~SharedRef_140679190();
    }
    if (!nArg6 || nArg6 == 1)
    {
        void* pLocal113 = sub_00000001413AD740(sub_000000014067B010(pArg4));
        Object_141150590_45* pLocal114 = (Object_141150590_45*)sub_0000000140BC4160(pLocal113);
        void* pLocal115 = sub_0000000140BC4450(pLocal113);
        for (; pLocal114 != pLocal115; pLocal114 = (Object_141150590_45*)(&pLocal114->n04))
        {
            int nLocal116 = pLocal114->n00;
            void* pLocal117 = &pArg1->n1758;
            Object_141150590_46 tLocal118;
            sub_00000001413E80E0(pLocal117, &tLocal118, &nLocal116);
            void* pLocal119 = &tLocal118;
            void* pLocal120 = &pArg1->n1758;
            Object_141150590_47 tLocal121;
            if (sub_00000001412D3CD0(pLocal119, sub_00000001413E3740(pLocal120, &tLocal121)))
            {
                Object_141150590_48 tLocal122;
                sub_00000001412B2200(&tLocal122, &((Object_141150590_49*)sub_00000001413845C0(pLocal119))->n08);
                void* pLocal123 = sub_00000001406806C0(sub_0000000141384500(&tLocal122));
                Object_141150590_50* pLocal124 = (Object_141150590_50*)sub_0000000140689B60(pLocal123);
                void* pLocal125 = sub_000000014068AEE0(pLocal123);
                for (; pLocal124 != pLocal125; pLocal124 = (Object_141150590_50*)(&pLocal124->n04))
                {
                    int nLocal126 = pLocal124->n00;
                    Object_141150590_51* pLocal127 = (Object_141150590_51*)sub_000000014128E2C0(pArg2, nLocal126);
                    if (pLocal127)
                    {
                        float fLocal128 = nLocal10 ? 1.0f : 0.0f;
                        void* pLocal129 = sub_00000001410FC770((Object_1410FC770*)pArg2, nLocal126);
                        if (pLocal129)
                        {
                            unsigned char nLocal130 = (unsigned char)nLocal10;
                            void* pLocal131 = sub_00000001406E8600();
                            fLocal128 = sub_000000014114B530(pArg1, (Object_142E8B570*)pLocal129, (Object_14114B530*)pLocal131, nLocal130);
                        }
                        if (fLocal128 != pLocal127->f2C)
                        {
                            pLocal127->f2C = fLocal128;
                            sub_00000001411545C0(Object_1411999E0((Type_141199830*)(&tLocal122), 0), g_000000014AA56BC8, fLocal128);
                        }
                        float fLocal132 = 9.99999975e-05f;
                        bool nLocal133 = sub_00000001409F19C0(fLocal128, 0.0f, 9.99999975e-05f) && !nLocal10;
                        void* pLocal134 = pLocal127->p00;
                        sub_0000000142FD9D60((Object_142FD9D60*)pLocal134, !nLocal133 ? true : false);
                    }
                }
                sub_00000001410934B0(&tLocal122);
            }
        }
    }
}
