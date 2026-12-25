// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_1416F78C0_1;
struct UNIT;
struct Object_14139A430;
struct Object_14139A430_1;
struct Object_14139A430_2;
struct Object_14139A430_3;
struct Object_14139A430_4;
struct Object_14139A430_5;
struct Object_14139A430
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14139A430_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_14139A430_2
{
    void* _unk0x00[2];
};
struct Object_14139A430_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14139A430_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14139A430_5
{
    long long _unk0x00[10];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
void sub_000000014114F520(void*, void*, int, void*, void*, int, void*, void*, void*, void*, void*, void*);   // 0x000000014114F520
void sub_0000000141154090(int, void*);   // 0x0000000141154090
void* sub_000000014117FCB0(void*, void*);   // 0x000000014117FCB0
bool sub_0000000141254FB0(void*, int);   // 0x0000000141254FB0
void* sub_000000014128D0D0(void*, int);   // 0x000000014128D0D0
void* sub_000000014128D600(void*, int);   // 0x000000014128D600
void* sub_000000014128DD30(void*, int);   // 0x000000014128DD30
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0

// 0x000000014139A430
void sub_000000014139A430(Object_14139A430_3* pArg1, int nArg2, Object_14139A430_1* pArg3, void* pArg4, Object_14139A430* pArg5)
{
    void* pLocal1 = pArg5->p08;
    void* pLocal2 = &pArg3->nC8;
    Object_14139A430_2 tLocal3;
    sub_00000001413ED410(pLocal2, &tLocal3);
#line 8979 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(pLocal1 && sub_000000014067AF70(&tLocal3), "unit && instance");
    int nLocal4 = UnitGetType((UNIT*)pLocal1);
    int nLocal5 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x2316);
    int nLocal6 = UnitGetMode((UNIT const*)pLocal1);
    int nLocal7 = nLocal4;
    int nLocal8 = nLocal5;
    int nLocal9 = nLocal6;
    if (!nLocal4 || nLocal4 == 1)
    {
        D2COMMON_11013_ConvertMode(pLocal1, (Object_1409D7940_3*)(&nLocal7), (Object_1409D7940_4*)(&nLocal8), (Object_1409D7940_5*)(&nLocal9), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x231F);
    }
    void* pLocal10 = 0;
    void* pLocal11 = 0;
    void* pLocal12 = 0;
    if (nLocal4 == 1 || !nLocal4)
    {
        void* pLocal13 = pArg1->p00;
        pLocal11 = sub_000000014128DD30(pLocal13, nArg2);
    }
    else
    {
        if (nLocal4 == 4)
        {
            void* pLocal14 = pArg1->p00;
            pLocal10 = sub_000000014128D0D0(pLocal14, nArg2);
        }
        else
        {
            if (nLocal4 == 2)
            {
                void* pLocal15 = pArg1->p00;
                pLocal12 = sub_000000014128D600(pLocal15, nArg2);
            }
        }
    }
    unsigned char nLocal16 = 0;
    void* pLocal17 = pArg1->p08;
    void* pLocal18 = sub_00000001416F7410(EntitySystem::GetInstance());
    sub_000000014114F520(pLocal17, pLocal18, nArg2, &tLocal3, pLocal1, nLocal4, pArg4, pArg3, pLocal11, pLocal10, pLocal12, &nLocal16);
    if ((nLocal4 == 2 || nLocal4 == 5) && nLocal16)
    {
        void* pLocal19 = sub_00000001406806C0(sub_000000014067B010(&tLocal3));
        Object_14139A430_4* pLocal20 = (Object_14139A430_4*)sub_0000000140689B60(pLocal19);
        void* pLocal21 = sub_000000014068AEE0(pLocal19);
        for (; pLocal20 != pLocal21; pLocal20 = (Object_14139A430_4*)(&pLocal20->n04))
        {
            int nLocal22 = pLocal20->n00;
            void* pLocal23 = pArg1->p00;
            if (sub_0000000141254FB0(pLocal23, nLocal22))
            {
                void* pLocal24 = EntitySystem::GetInstance();
                void* pLocal25 = (void*)sub_0000000141154090;
                Object_14139A430_5 tLocal26;
                sub_000000014117FCB0(&tLocal26, &pLocal25);
                sub_00000001416F78C0((Object_1416F78C0_1*)pLocal24, nLocal22, &tLocal26, 0);
                sub_000000014110A4F0(&tLocal26);
            }
        }
    }
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
}
