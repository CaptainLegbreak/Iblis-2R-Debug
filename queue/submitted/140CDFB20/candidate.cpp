// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6A010;
struct Object_140C9ED20;
struct Object_140D65F80_2;
struct UNIT;
struct Object_140CDFB20;
#pragma pack(push, 1)
struct Object_140CDFB20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    int n41;                            // 0x41
    unsigned int n45;                   // 0x45
    char _unk0x49[0x7];
};
#pragma pack(pop)

struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD4C0(unsigned int, unsigned int);   // 0x0000000140CCD4C0
int sub_0000000140CCD590(int);   // 0x0000000140CCD590
void* sub_0000000140D08970(void*, void*, void*, void*);   // 0x0000000140D08970
int sub_0000000140D65F80(Object_140D65F80_2*);   // 0x0000000140D65F80
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CDFB20
int Handle_CCMD_INSERTITEMBELT(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 5129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "len == sizeof(command)");
    Object_140CDFB20 tLocal1;
    memcpy(&tLocal1.n40, pArg3, (long long)nArg4);
    int aLocal2[1];
    *(int*)((char*)&aLocal2 + 0) = sub_0000000140CCD590(tLocal1.n41);
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal1.n18));
    int nLocal3 = sub_0000000140CCD4C0(tLocal1.n45, 0);
    ((sub_0000000140A6A0C0_Record*)(&tLocal1))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)(*(unsigned short*)((char*)&nLocal3 + 0)));
    if (!sub_0000000140C664A0(pArg2, &tLocal1.n18, &tLocal1, aLocal2, (void*)1, 0))
    {
        return sub_0000000140D65F80((Object_140D65F80_2*)sub_0000000140D08970(&tLocal1.n28, &pArg1, &pArg2, &tLocal1.n40));
    }
    tLocal1.p10 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal2[0]);
    sub_0000000140DD98E0(pArg1, pArg2, tLocal1.p10, 0, 0x400, tLocal1.n00, tLocal1.n04, tLocal1.n0C, tLocal1.n08);
    sub_00000001409F8860((UNIT*)pArg2, 1);
    return 0;
}
