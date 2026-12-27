// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Closure_140D6C280;
struct D2ClientStrc;
struct D2GameStrc;
struct Game;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct Object_140B00C70;
struct Object_140B00C70_1;
struct Object_140D51830_2;
struct UNIT;
struct Unit;
struct Unk_1401979B0_Cache;
struct Object_140CE37A0;
struct Object_140CE37A0_1;
struct Object_140CE37A0_2;
struct Object_140CE37A0_3;
#pragma pack(push, 1)
struct Object_140CE37A0
{
    unsigned char _unk0x00;
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
#pragma pack(pop)
struct Object_140CE37A0_1
{
    void* _unk0x00[3];
};
struct Object_140CE37A0_2
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE37A0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    char _unk0x07[0x21];
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
bool UnitGetType(UNIT*);   // 0x00000001409F3CD0
// iblis: differs the caller takes one byte
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B009F0();   // 0x0000000140B009F0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
void sub_0000000140B00C70(Object_140B00C70*, Object_140B00C70_1*);   // 0x0000000140B00C70
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_PACKETS_SendPacket0x27(void*, void*);   // 0x0000000140C787E0
void D2GAME_SendPacket0x28(void*, unsigned char, unsigned char, int, void*, unsigned char);   // 0x0000000140C79760
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140D06340(void*, void*, void*, void*);   // 0x0000000140D06340
void* sub_0000000140D09520(void*, void*, void*, void*);   // 0x0000000140D09520
int sub_0000000140D51830(Object_140D51830_2*);   // 0x0000000140D51830
int sub_0000000140D6C280_Report(Closure_140D6C280*);   // 0x0000000140D6C280
void sub_0000000140D7E670(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140D7E670
void sub_0000000140D9BC30(void*, void*, void*, void*);   // 0x0000000140D9BC30
void sub_0000000140D9CCB0(D2GameStrc*, void*);   // 0x0000000140D9CCB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140DF7DA0(D2GameStrc*, void*, void*);   // 0x0000000140DF7DA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DF8C70(UNIT*, int, unsigned int);   // 0x0000000140DF8C70
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CE37A0
int Handle_CCMD_GET_QUEST_DIALOG(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 5867 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 5, "len == sizeof(command)");
    Object_140CE37A0 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    if (UnitIsDead((UNIT*)pArg2) || INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x16EE)) || StatsGetState_1409D1C80(pArg2, 54))
    {
        Object_140CE37A0_1 tLocal2;
        return sub_0000000140D6C280_Report((Closure_140D6C280*)sub_0000000140D09520(&tLocal2, &pArg1, &pArg2, &tLocal1));
    }
    void* pLocal3 = sub_0000000140DF8C70((UNIT*)pArg2, tLocal1.n01, 50);
    if (!pLocal3)
    {
        Object_140CE37A0_2 tLocal4;
        return sub_0000000140D51830((Object_140D51830_2*)sub_0000000140D06340(&tLocal4, &pArg1, &pArg2, &tLocal1));
    }
    if ((unsigned int)sub_00000001409A2640((UNIT*)pArg2, (UNIT*)pLocal3) > 6)
    {
        return 4;
    }
    sub_0000000140D7E670(pArg1, (UNIT*)pLocal3, (UNIT*)pArg2, 1);
    void* pLocal5 = sub_0000000140B009F0();
    void* pLocal6 = pArg2;
    void* pLocal7 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140D9BC30(pLocal7, pLocal6, pLocal3, pLocal5);
    Object_140CE37A0_3 tLocal8;
    tLocal8.n00 = 39;
    tLocal8.n02 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x16FB);
    tLocal8.n01 = (unsigned char)UnitGetType((UNIT*)pLocal3);
    memset(&tLocal8.n06, 0, 34);
    sub_0000000140B00C70((Object_140B00C70*)pLocal5, (Object_140B00C70_1*)(&tLocal8.n06));
    sub_0000000140B00A30((Unk_1401979B0_Cache*)pLocal5);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal3, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal3, 2, pArg1->nFrame + 1, 0, 0, 0);
    D2GAME_PACKETS_SendPacket0x27(UnitGetClient((UNIT*)pArg2), &tLocal8);
    void* pLocal9 = UnitGetClient((UNIT*)pArg2);
    void* pLocal10 = pArg1;
    sub_0000000140D9CCB0((D2GameStrc*)pLocal10, pLocal9);
    void* pLocal11 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    void* pLocal12 = UnitGetClient((UNIT*)pArg2);
    D2GAME_SendPacket0x28(pLocal12, 40, 1, tLocal1.n01, pLocal11, 0);
    sub_0000000140DF7DA0((D2GameStrc*)pArg1, pArg2, pLocal3);
    return 0;
}
