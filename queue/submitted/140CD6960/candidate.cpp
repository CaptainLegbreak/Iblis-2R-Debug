// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140C9ED20;
struct Object_140D24100_2;
struct UNIT;
struct Object_140CD6960;
struct Object_140CD6960_1;
struct Object_140CD6960_2;
struct Object_140CD6960_3;
#pragma pack(push, 1)
struct Object_140CD6960
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    unsigned int n05;                   // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct Object_140CD6960_1
{
    void* _unk0x00[2];
};
struct Object_140CD6960_2
{
    Object_140CD6960_2() = default; Object_140CD6960_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140CD6960_3
{
    void* _unk0x00[4];
};

void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD560(unsigned int);   // 0x0000000140CCD560
int sub_0000000140CCD590(int);   // 0x0000000140CCD590
void* sub_0000000140D00EF0(void*, void*, void*, void*, void*);   // 0x0000000140D00EF0
int sub_0000000140D24100(Object_140D24100_2*);   // 0x0000000140D24100
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CD6960
int Handle_CCMD_INSERTITEMBODY(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 3742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "len == sizeof(command)");
    Object_140CD6960 tLocal1;
    memcpy(&tLocal1, pArg3, (long long)nArg4);
    int aLocal2[1];
    *(int*)((char*)&aLocal2 + 0) = sub_0000000140CCD590(tLocal1.n01);
    Object_140CD6960_1 tLocal3;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal3));
    Object_140CD6960_2 tLocal4;
    sub_0000000140A6A060((Object_140A6A060*)(&tLocal4), sub_0000000140CCD560(tLocal1.n05));
    if (!sub_0000000140C664A0(pArg2, &tLocal3, &tLocal4, aLocal2, (void*)1, 0))
    {
        Object_140CD6960_3 tLocal5;
        return sub_0000000140D24100((Object_140D24100_2*)sub_0000000140D00EF0(&tLocal5, &pArg1, &pArg2, aLocal2, &tLocal4));
    }
    void* pLocal6 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal2[0]);
    ItemSetFlags(pLocal6, 0x4000, 0);
    sub_0000000140DD98E0(pArg1, pArg2, pLocal6, 1, 8, tLocal4.n00, tLocal4.n04, tLocal4.n0C, tLocal4.n08);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    return 0;
}
