// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143FBDF90;
struct UNIT;
struct Object_143FBDBC0;
struct Object_143FBDBC0_1;
struct Object_143FBDBC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    long long n30;                      // 0x30
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
};
struct Object_143FBDBC0_1
{
    void* _unk0x00[1];
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143F94260(void*, void*);   // 0x0000000143F94260
void sub_0000000143FBDDA0(void*, void*, int);   // 0x0000000143FBDDA0
int sub_0000000143FBDDF0(void*);   // 0x0000000143FBDDF0
int sub_0000000143FBDE80(void*);   // 0x0000000143FBDE80
int sub_0000000143FBDF90(Object_143FBDF90*, void*);   // 0x0000000143FBDF90

// 0x0000000143FBDBC0
void sub_0000000143FBDBC0(Object_143FBDBC0* pArg1)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InterpolatedStat.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n00 != -1 && pArg1->n04 != -1, "m_valueStat != STATS_NONE && m_maxValueStat != STATS_NONE", "Must call Initialize() before using");
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    if (!UnitGetControl(sub_0000000140367E00()))
    {
        sub_0000000143FBDDA0(pArg1, pLocal1, 0);
        return;
    }
    else
    {
        if (pArg1->p08 != UnitGetControl(sub_0000000140367E00()))
        {
            pArg1->p08 = UnitGetControl(sub_0000000140367E00());
            sub_0000000143FBDDA0(pArg1, pLocal1, sub_0000000143FBDDF0(pArg1));
            return;
        }
    }
    int nLocal2 = sub_0000000143FBDDF0(pArg1);
    int nLocal3 = sub_0000000143FBDE80(pArg1);
    if (!nLocal3)
    {
        return;
    }
    if (!pArg1->n40 && nLocal2 < pArg1->n20)
    {
        sub_0000000143FBDDA0(pArg1, pLocal1, nLocal2);
        return;
    }
    if (pArg1->n20 != nLocal2)
    {
        pArg1->n10 = sub_0000000143FBDF90((Object_143FBDF90*)pArg1, pLocal1);
        void* pLocal4 = sub_000000014037A6E0(pLocal1, pArg1->p28);
        if (sub_0000000140755210((long long)pLocal4, pArg1->n30))
        {
            void* pLocal5 = sub_0000000143F94260(pLocal1, pArg1->p38);
            pArg1->p18 = pLocal5;
        }
        else
        {
            *(Object_143FBDBC0_1*)&pArg1->p18 = *(Object_143FBDBC0_1*)&pArg1->p28;
        }
        pArg1->n20 = nLocal2;
        pArg1->p28 = pLocal1;
    }
}
