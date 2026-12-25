// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140500DC0(D2AssertSite*, const char*, ...);   // 0x0000000140500DC0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140500DC0(&site, message); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MISSILE = 3,
};
struct D2ClientGlobalsStrc;
struct Object_1404F2C10;
struct UNIT;
#pragma pack(push, 1)
struct Object_1404F2C10
{
    char _unk0x00[0x1];
    unsigned char bTypeOfUnit;              // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
};
#pragma pack(pop)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void* sub_000000014039AB60(unsigned char, int, int, int, int, int, int);   // 0x000000014039AB60
void sub_000000014053DD30(void*);   // 0x000000014053DD30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001404F2C10
void sub_00000001404F2C10(Object_1404F2C10* pArg1)
{
    Object_1404F2C10* ptCmd = pArg1;
    int nLocal1 = ptCmd->n02;
    unsigned short nLocal2 = ptCmd->n07;
    unsigned short nLocal3 = ptCmd->n09;
    unsigned char nLocal4 = sub_00000001403341C0()->n9CF;
#line 1400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    D2_ASSERT_MESSAGE(ptCmd->bTypeOfUnit != UNIT_MISSILE, "Attempting to add a missile on the client through sSCmd_NewUnit. Bad! Missiles should be going through sSCmd_CreateMissile");
    UNIT* pLocal5 = (UNIT*)sub_000000014039AB60(nLocal4, nLocal1, ptCmd->n06, nLocal2, nLocal3, ptCmd->bTypeOfUnit, 0);
    int nLocal6;
    if (pLocal5 && (nLocal6 = UnitGetType(pLocal5)) == 1)
        sub_000000014053DD30(pLocal5);
}
