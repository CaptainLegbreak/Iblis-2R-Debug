// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B99370;
struct Object_140B993D0;
struct UNIT;
struct Object_140DC6ED0;
struct Object_140DC6ED0_1;
struct Object_140DC6ED0_2;
struct Object_140DC6ED0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned short n30;                 // 0x30
    unsigned short n32;                 // 0x32
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
    char _unk0x36[0x2];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xF];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x13];
};
struct Object_140DC6ED0_1
{
    int _unk0x00[5];
};
struct Object_140DC6ED0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3FBF];
    unsigned char n4000;                // 0x4000
};

void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* GameHirelingCache_Find(Object_140B99370*, int);   // 0x0000000140B99370
// iblis: differs the caller takes 8 bytes
int sub_0000000140B993D0(Object_140B993D0*, int);   // 0x0000000140B993D0
int sub_0000000140DCA7F0(void*, UNIT*, long long*, long long, int, int, int);   // 0x0000000140DCA7F0
bool sub_0000000140DCB990(void*);   // 0x0000000140DCB990
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140DC6ED0
int PlrSave2_SerializeHireling(void* pArg1, void* pArg2, Object_140DC6ED0_2* pArg3, int nArg4)
{
    Object_140DC6ED0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n20), 0, 21);
    __stosb((unsigned char*)(&tLocal1.n35), 0, 3);
    tLocal1.n38 = 0;
    __stosb((unsigned char*)(&tLocal1.n3C), 0, 16);
    __stosb((unsigned char*)(&tLocal1.n4C), 0, 20);
    tLocal1.n20 = -0x55AA55AB;
    tLocal1.n24 = 2;
    tLocal1.n28 = 105;
    tLocal1.n2C = StatsGetCurrentStat((UNIT*)pArg2, 15, 0);
    tLocal1.n32 = (unsigned short)StatsGetCurrentStat((UNIT*)pArg2, 184, 0);
    tLocal1.n34 = 0;
    void* pLocal2 = GameHirelingCache_Find((Object_140B99370*)pArg1, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x79B));
    if (pLocal2)
    {
        *(Object_140DC6ED0_1*)(&tLocal1.n38) = *(Object_140DC6ED0_1*)pLocal2;
        if (nArg4)
        {
            if (sub_0000000140DCB990(pArg2)) {}
            sub_0000000140B993D0((Object_140B993D0*)pArg1, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7B7));
        }
    }
    if (StatsGetState_1409D1C80(pArg2, 209))
    {
        tLocal1.n34 = 1;
    }
    else
    {
        tLocal1.n34 = 0;
    }
    tLocal1.n30 = 64;
    tLocal1.p08 = &pArg3->n40;
    tLocal1.p00 = tLocal1.p08;
    tLocal1.p10 = &pArg3->n4000;
    int nLocal3 = sub_0000000140DCA7F0(pArg1, (UNIT*)pArg2, (long long*)(&tLocal1), (long long)tLocal1.p10, nArg4, 0, 0);
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(!nLocal3, "success == PLAYERSAVE_ERROR_NONE");
    tLocal1.n30 += (short)sub_0000000140503460(tLocal1.p08, tLocal1.p00);
    memcpy(pArg3, &tLocal1.n20, 64);
    return tLocal1.n30;
}
