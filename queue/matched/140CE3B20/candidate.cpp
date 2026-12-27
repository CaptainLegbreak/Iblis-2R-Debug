// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Closure_140D43A00;
struct D2ClientStrc;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140B00C70;
struct Object_140B00C70_1;
struct Object_140CE35F0;
struct Object_140CFE190;
struct Object_140D0F260_2;
struct Object_140D5AAD0_2;
struct Object_140D67280_2;
struct UNIT;
struct Unk_1401979B0_Cache;
struct Object_140CE3B20;
struct Object_140CE3B20_1;
struct Object_140CE3B20_2;
struct Object_140CE3B20_3;
struct Object_140CE3B20_4;
struct Object_140CE3B20_5;
struct Object_140CE3B20_6;
struct Object_140CE3B20_7;
struct Object_140CE3B20
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};
struct Object_140CE3B20_1
{
    void* _unk0x00[2];
};
struct Object_140CE3B20_2
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE3B20_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    int n1A;                            // 0x1A
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0x1];
};
#pragma pack(pop)
struct Object_140CE3B20_4
{
    long long _unk0x00[4];
};
struct Object_140CE3B20_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140CE3B20_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
};
struct Object_140CE3B20_7
{
    void* _unk0x00[3];
};

int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
bool UnitGetType(UNIT*);   // 0x00000001409F3CD0
// iblis: differs the caller takes one byte
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B009F0();   // 0x0000000140B009F0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
void sub_0000000140B00C70(Object_140B00C70*, Object_140B00C70_1*);   // 0x0000000140B00C70
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140CE35F0(void*, UNIT*, Object_140CE35F0*);   // 0x0000000140CE35F0
void* sub_0000000140CFE190(Object_140CFE190*, void*, unsigned char);   // 0x0000000140CFE190
void* sub_0000000140CFE990(void*, void*, void*, void*);   // 0x0000000140CFE990
void* sub_0000000140D04950(void*, void*, void*);   // 0x0000000140D04950
void* sub_0000000140D07370(void*, void*, void*, void*);   // 0x0000000140D07370
void* sub_0000000140D08B60(void*, void*, void*, void*);   // 0x0000000140D08B60
int sub_0000000140D0F260(Object_140D0F260_2*);   // 0x0000000140D0F260
int sub_0000000140D43A00_Report(Closure_140D43A00*);   // 0x0000000140D43A00
int sub_0000000140D5AAD0(Object_140D5AAD0_2*);   // 0x0000000140D5AAD0
int sub_0000000140D67280(Object_140D67280_2*);   // 0x0000000140D67280
void sub_0000000140D9BC30(void*, void*, void*, void*);   // 0x0000000140D9BC30
void sub_0000000140D9E050(void*, void*, int, unsigned short);   // 0x0000000140D9E050
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CE3B20
int Handle_CCMD_QUEST_DIALOG(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 5905 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 8, "len == sizeof(command)");
    Object_140CE3B20 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    if ((tLocal1.n01 != 2 || tLocal1.n02 != 0x4EC9) && (UnitIsDead((UNIT*)pArg2) || INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1715)) || StatsGetState_1409D1C80(pArg2, 54)))
    {
        Object_140CE3B20_1 tLocal2;
        return sub_0000000140D43A00_Report((Closure_140D43A00*)sub_0000000140D04950(&tLocal2, &pArg1, &pArg2));
    }
    if (tLocal1.n01 != 1)
    {
        return sub_0000000140CE35F0(pArg1, (UNIT*)pArg2, (Object_140CE35F0*)(&tLocal1));
    }
    void* pLocal3 = sub_0000000140DF8C70((UNIT*)pArg2, tLocal1.n04, 50);
    if (!pLocal3)
    {
        Object_140CE3B20_2 tLocal4;
        return sub_0000000140D67280((Object_140D67280_2*)sub_0000000140D08B60(&tLocal4, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal5 = sub_0000000140B009F0();
    void* pLocal6 = pArg2;
    void* pLocal7 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140D9BC30(pLocal7, pLocal6, pLocal3, pLocal5);
    Object_140CE3B20_3 tLocal8;
    tLocal8.n18 = 39;
    tLocal8.n1A = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1722);
    tLocal8.n19 = (unsigned char)UnitGetType((UNIT*)pLocal3);
    memset(&tLocal8.n1E, 0, 34);
    sub_0000000140B00C70((Object_140B00C70*)pLocal5, (Object_140B00C70_1*)(&tLocal8.n1E));
    sub_0000000140B00A30((Unk_1401979B0_Cache*)pLocal5);
    Object_140CE3B20_4 tLocal10;
    void* pLocal9 = &tLocal10;
    void* pLocal11 = (int*)pLocal9 + ((unsigned int)tLocal8.n1E);
    Object_140CE3B20_5 tLocal13 = {};
    Object_140CE3B20_6* pLocal12 = (Object_140CE3B20_6*)sub_0000000140CFE190((Object_140CFE190*)pLocal9, pLocal11, tLocal13.n00);
    if (pLocal12 == pLocal11 || pLocal12->n00)
    {
        Object_140CE3B20_7 tLocal14;
        return sub_0000000140D5AAD0((Object_140D5AAD0_2*)sub_0000000140D07370(&tLocal14, &pArg1, &pArg2, &tLocal1));
    }
    unsigned char nLocal15 = 0;
    if (pLocal12->n02 == tLocal1.n02)
    {
        nLocal15 = 1;
    }
    if ((UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1739) == 266 || UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1739) == 377) && (pLocal12->n02 == 59 || pLocal12->n02 == 60) && (tLocal1.n02 == 59 || tLocal1.n02 == 60))
    {
        nLocal15 = 1;
    }
    if ((UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x173D) == 266 || UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x173D) == 377) && (pLocal12->n02 == 61 || pLocal12->n02 == 62 || pLocal12->n02 == 63) && (tLocal1.n02 == 61 || tLocal1.n02 == 62 || tLocal1.n02 == 63))
    {
        nLocal15 = 1;
    }
    if (UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1741) == 331 && (pLocal12->n02 == 187 || pLocal12->n02 == 188 || pLocal12->n02 == 189) && (tLocal1.n02 == 187 || tLocal1.n02 == 188 || tLocal1.n02 == 189))
    {
        nLocal15 = 1;
    }
    if (UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1745) == 265 && tLocal1.n02 == 126 && (pLocal12->n02 == 123 || pLocal12->n02 == 125))
    {
        nLocal15 = 1;
    }
    if (UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1748) == 244 && tLocal1.n02 == 126 && pLocal12->n02 == 125)
    {
        nLocal15 = 1;
    }
    if (!nLocal15)
    {
        return sub_0000000140D0F260((Object_140D0F260_2*)sub_0000000140CFE990(&tLocal8, &pArg1, &pArg2, &tLocal1));
    }
    if (UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x174F) == 265 && (tLocal1.n02 == 123 || tLocal1.n02 == 125))
    {
        return 0;
    }
    if (UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1752) == 244 && tLocal1.n02 == 125)
    {
        return 0;
    }
    if ((UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1754) == 265 || UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1754) == 244) && tLocal1.n02 == 126)
    {
        sub_0000000140D9E050(pArg1, pArg2, tLocal1.n04, pLocal12->n02);
    }
    sub_0000000140D9E050(pArg1, pArg2, tLocal1.n04, tLocal1.n02);
    return 0;
}
