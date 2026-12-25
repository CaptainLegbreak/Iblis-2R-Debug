// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct ROOM;
struct UNIT;
struct Object_14138C7B0;
struct Object_14138C7B0_1;
struct Object_14138C7B0_2;
struct Object_14138C7B0_3;
struct Object_14138C7B0_4;
struct Object_14138C7B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14138C7B0_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_14138C7B0_2
{
    void* _unk0x00[2];
};
struct Object_14138C7B0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14138C7B0_4
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_000000014114FCF0(void*, void*, void*, void*, void*, int, int, int);   // 0x000000014114FCF0
void* sub_000000014128DE60(void*, int);   // 0x000000014128DE60
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410

// 0x000000014138C7B0
void sub_000000014138C7B0(Object_14138C7B0_3* pArg1, int nArg2, Object_14138C7B0_1* pArg3, Object_14138C7B0* pArg4)
{
    void* pLocal1 = pArg4->p08;
    void* pLocal2 = &pArg3->nC8;
    Object_14138C7B0_2 tLocal3;
    sub_00000001413ED410(pLocal2, &tLocal3);
#line 8929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_000000014067AF70(&tLocal3), "unit && instance");
    int nLocal4 = UnitGetType((UNIT*)pLocal1);
    if (nLocal4 && nLocal4 != 1)
    {
        ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
        return;
    }
    int nLocal5 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x22E9);
    int nLocal6 = UnitGetMode((UNIT const*)pLocal1);
    int nLocal7 = nLocal4;
    int nLocal8 = nLocal5;
    int nLocal9 = nLocal6;
    D2COMMON_11013_ConvertMode(pLocal1, (Object_1409D7940_3*)(&nLocal7), (Object_1409D7940_4*)(&nLocal8), (Object_1409D7940_5*)(&nLocal9), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x22EF);
    bool nLocal10 = UnitGetRoom((UNIT*)pLocal1) != 0;
    if (nLocal10)
    {
        void* pLocal11 = pArg1->p00;
        Object_14138C7B0_4* pLocal12 = (Object_14138C7B0_4*)sub_000000014128DE60(pLocal11, nArg2);
        if (!pLocal12 || pLocal12->n24 != 2)
        {
            void* pLocal13 = pArg1->p08;
            sub_000000014114FCF0(pLocal13, pArg1->p00, &tLocal3, &nArg2, pLocal1, nLocal4, nLocal7, nLocal8);
        }
    }
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
}
