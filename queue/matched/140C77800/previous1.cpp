// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct ROOM;
struct UNIT;
struct Object_140C77800;
#pragma pack(push, 1)
struct Object_140C77800
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    int n11;                            // 0x11
    int n15;                            // 0x15
    int n19;                            // 0x19
    char _unk0x1D[0x3];
};
#pragma pack(pop)

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
void D2GAME_PACKETS_SendPacket(void*, long long, long long);   // 0x0000000140C7DA80
int sub_0000000140C7DDF0(void*, UNIT*, int, int);   // 0x0000000140C7DDF0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C77800
void SCMD_SendUnitLifeAndPositionUpdate(void* pArg1, void* hUnit)
{
#line 1951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    int nLocal1 = sub_00000001409F8B50((UNIT*)hUnit);
    Object_140C77800 tLocal2;
    memset(&tLocal2, 0, 10);
    tLocal2.n00 = 127;
    if (!UnitGetType((UNIT*)hUnit))
    {
        tLocal2.n01 = 1;
    }
    tLocal2.n04 = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x7A7);
    int nLocal3;
    if (nLocal1 < 0xFFFF)
    {
        nLocal3 = nLocal1;
    }
    else
    {
        nLocal3 = 0xFFFF;
    }
    tLocal2.n02 = *(unsigned short*)((char*)&nLocal3 + 0);
    tLocal2.n08 = (unsigned short)RoomGetLevelID(UnitGetRoom((UNIT*)hUnit));
    if (sub_0000000140C7DDF0(CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg1, 0), (UNIT*)hUnit, nLocal1, tLocal2.n08))
    {
        D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal2), 10);
    }
    if (tLocal2.n01)
    {
        void* pLocal5 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg1, 0);
        if (sub_00000001409A26A0((UNIT*)pLocal5, (UNIT*)hUnit) > 50)
        {
            memset(&tLocal2.n10, 0, 13);
            tLocal2.n10 = 144;
            tLocal2.n11 = UnitGetIdEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x7BB);
            tLocal2.n15 = UnitGetGameX((UNIT*)hUnit);
            tLocal2.n19 = UnitGetGameY((UNIT*)hUnit);
            D2GAME_PACKETS_SendPacket(pArg1, (long long)(&tLocal2.n10), 13);
        }
    }
}
