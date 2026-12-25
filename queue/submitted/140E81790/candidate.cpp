// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140E81790;
struct ROOM;
struct UNIT;
struct Object_140E81790
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_000000014090C0D0(unsigned char, void*, int, int, void*, void*);   // 0x000000014090C0D0
int sub_000000014090D260(int);   // 0x000000014090D260
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int WaypointRecordTestFlag(void*, unsigned short);   // 0x0000000140B2B240
int WaypointRecordConvertLevelId(unsigned char, int, void*);   // 0x0000000140B2B620
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void* sub_0000000140BC35A0(void*, void*);   // 0x0000000140BC35A0
int sub_0000000140BE5600(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
void sub_0000000140C75460(void*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75460
void sub_0000000140C8F4B0(void*, void*, int, int);   // 0x0000000140C8F4B0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140D99A20(void*, void*, void*);   // 0x0000000140D99A20

// 0x0000000140E81790
void sub_0000000140E81790(Object_140E81790* pArg1, UNIT* pArg2, int nArg3)
{
    void* hWaypointRecord = sub_0000000140BC35A0(pArg1, pArg2);
    short wField;
#line 3116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(WaypointRecordConvertLevelId(pArg1->n106, nArg3, &wField), "WaypointRecordConvertLevelId(game->gameVersion, destination, &wField)");
#line 3117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(WaypointRecordTestFlag(hWaypointRecord, wField));
    int nLocal1;
    if (sub_000000014090D260(nArg3))
        nLocal1 = 13;
    else if (nArg3 != 46 && nArg3 != 74 && nArg3 != 133 && nArg3 != 134 && nArg3 != 135 && nArg3 != 136 && nArg3 != 137)
        nLocal1 = 0;
    else
        nLocal1 = 13;
    sub_0000000140C8F4B0(pArg1, pArg2, nArg3, nLocal1);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    void* pLocal3;
    void* pLocal4;
    int nLocal5;
    int nLocal6;
    unsigned char nLocal7;
    if (pLocal2 && (void*)pLocal2 == (void*)(pLocal3 = *(void**)(pLocal4 = &pArg1->n190, sub_0000000140BA3D00(pLocal4, (void*)(unsigned long long)DrlgGetActNum(pArg1->n106, nArg3))), (nLocal7 = pArg1->n106, sub_000000014090C0D0(nLocal7, pLocal3, nArg3, nLocal1, &nLocal5, &nLocal6))))
    {
        D2ClientStrc* pLocal8 = UnitGetClient(pArg2);
        int nLocal9 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xC4D);
        Object_1409F7650_1 tLocal10;
        UNITS_GetCoords((Object_1409F7650*)pArg2, &tLocal10);
        sub_0000000140BE5600(pArg1, pArg2, nullptr, 2, tLocal10.n00, tLocal10.n04, 0, 0);
        sub_0000000140C75460(pLocal8, 13, 0, nLocal9, 1, (unsigned short)(tLocal10.n00 + 3), (unsigned short)(tLocal10.n04 + 3), 0, 0);
    }
    sub_0000000140D99A20(pArg1, pArg2, pLocal2);
}
