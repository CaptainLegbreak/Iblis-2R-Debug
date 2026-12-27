// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140B10880;
struct Object_140C9ED20;
struct Object_140D47720_2;
struct UNIT;
struct Object_140CD6E50;
struct Object_140CD6E50_1;
struct Object_140CD6E50_2;
struct D2GameStrc;
struct Object_140CD6E50_4;
struct Object_140CD6E50_5;
#pragma pack(push, 1)
struct Object_140CD6E50
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    unsigned int n05;                   // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct Object_140CD6E50_1
{
    void* _unk0x00[1];
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_140CD6E50_2
{
    Object_140CD6E50_2() = default; Object_140CD6E50_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140CD6E50_4
{
    void* _unk0x00[36];
};
struct Object_140CD6E50_5
{
    void* _unk0x00[5];
};

void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
int sub_0000000140CCD590(int);   // 0x0000000140CCD590
void* sub_0000000140D05240(void*, void*, void*, void*, void*);   // 0x0000000140D05240
int sub_0000000140D47720(Object_140D47720_2*);   // 0x0000000140D47720
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CD6E50
int Handle_CCMD_REMOVEITEMBODY(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 3794 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "len == sizeof(command)");
    Object_140CD6E50 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    int aLocal2[1];
    *(int*)((char*)&aLocal2 + 0) = sub_0000000140CCD590(tLocal1.n01);
    Object_140CD6E50_1 tLocal3;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal3), sub_0000000140CCD560(tLocal1.n05));
    Object_140CD6E50_2 tLocal4;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal4));
    Object_140CD6E50_4 tLocal5 = {};
    sub_0000000140B10880(pArg1->gameVersion, 2, 0, (Object_140B10880*)(&tLocal5));
    if (!sub_0000000140C664A0(pArg2, &tLocal3, &tLocal4, aLocal2, (void*)1, 0))
    {
        Object_140CD6E50_5 tLocal6;
        return sub_0000000140D47720((Object_140D47720_2*)sub_0000000140D05240(&tLocal6, &pArg1, &pArg2, aLocal2, &tLocal3));
    }
    void* pLocal7 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal2[0]);
    ItemSetFlags(pLocal7, 0x4000, 0);
    sub_0000000140DD98E0(pArg1, pArg2, pLocal7, sub_0000000140A4B040(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xEE2) != 0, 16, tLocal4.n00, tLocal4.n04, tLocal3.n0C, tLocal4.n08);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    return 0;
}
