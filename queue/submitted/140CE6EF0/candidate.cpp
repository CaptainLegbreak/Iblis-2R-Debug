// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct D2GameStrc;
struct Object_140CE6EF0;
struct Object_140CE6EF0_1;
struct Object_140CE6EF0_2;
struct Object_140CE6EF0_3;
struct Object_140CE6EF0_4;
struct Object_140CE6EF0_5;
struct UNIT;
struct Object_140CE6EF0_5
{
    void* _unk0x00[3];
};
struct Object_140CE6EF0_4
{
    void* _unk0x00[3];
};
struct Object_140CE6EF0_3
{
    void* _unk0x00[3];
};
struct Object_140CE6EF0_2
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    char _unk0x06[0xA];
    unsigned char n10;                      // 0x10
};
struct Object_140CE6EF0_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CE6EF0
{
    char _unk0x00;
    int n01;                                // 0x01
    char _unk0x05;
    short _unk0x06;
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x5561];
    int n5668;                              // 0x5668
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140D01DE0(void*, void*, void*, void*);   // 0x0000000140D01DE0
void* sub_0000000140D042C0(void*, void*, void*, void*);   // 0x0000000140D042C0
void* sub_0000000140D06860(void*, void*, void*, void*);   // 0x0000000140D06860
void* sub_0000000140D08350(void*, void*, void*, void*);   // 0x0000000140D08350
int sub_0000000140D2BE50(void*);   // 0x0000000140D2BE50
int sub_0000000140D3FCB0(void*);   // 0x0000000140D3FCB0
int sub_0000000140D547A0(void*);   // 0x0000000140D547A0
int sub_0000000140D62E10(void*);   // 0x0000000140D62E10
void* sub_0000000140DF8C70(void*, int, unsigned int);   // 0x0000000140DF8C70
bool sub_0000000140E66750(void*, void*, void*);   // 0x0000000140E66750
void sub_0000000140F12360(D2GameStrc*, void*);   // 0x0000000140F12360

// 0x0000000140CE6EF0
int sub_0000000140CE6EF0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 5, "sizeof(cmd) == len");
    Object_140CE6EF0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    unsigned char nLocal2 = 0;
    if (tLocal1.n01 != -1 || !(pArg1->n5668 & 0x800000))
    {
        UNIT* pLocal3 = (UNIT*)sub_0000000140DF8C70(pArg2, tLocal1.n01, 50);
        if (!pLocal3)
        {
            Object_140CE6EF0_1 tLocal4;
            return sub_0000000140D3FCB0(sub_0000000140D042C0(&tLocal4, &pArg1, &pArg2, &tLocal1));
        }
        int nLocal5 = UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x19B5);
        unsigned char nLocal6 = pArg1->nDataSet;
        Object_140CE6EF0_2* pLocal7 = (Object_140CE6EF0_2*)sub_0000000140A8D100(nLocal6, nLocal5);
        if (!pLocal7 || !pLocal7->n05)
        {
            Object_140CE6EF0_3 tLocal8;
            return sub_0000000140D547A0(sub_0000000140D06860(&tLocal8, &pArg1, &pArg2, &tLocal1));
        }
        if (pLocal7->n10 > 42)
        {
            Object_140CE6EF0_4 tLocal9;
            return sub_0000000140D62E10(sub_0000000140D08350(&tLocal9, &pArg1, &pArg2, &pLocal7));
        }
        void* pLocal10;
        int nLocal11;
        if (pLocal7->n10 && !(nLocal11 = pLocal7->n10 - 1, (pLocal10 = sub_0000000140BC9360(pArg1, pArg2), sub_00000001409A5180(pLocal10, nLocal11, 1))))
        {
            Object_140CE6EF0_5 tLocal12;
            return sub_0000000140D2BE50(sub_0000000140D01DE0(&tLocal12, &pArg1, &pArg2, &pLocal7));
        }
        nLocal2 = Byte(pLocal7->n10) != Byte(0) ? true : false;
    }
    sub_0000000140E66750(pArg1, pArg2, nullptr);
    if (nLocal2)
        sub_0000000140F12360(pArg1, pArg2);
    return 0;
}
