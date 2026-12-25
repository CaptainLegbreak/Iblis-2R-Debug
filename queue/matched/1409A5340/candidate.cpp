// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409A5340;
struct Object_1409A5340
{
    void* p00;                          // 0x00
};

int sub_00000001409A5630(int, int);   // 0x00000001409A5630
void sub_00000001419F3550(void*, int);   // 0x00000001419F3550

// 0x00000001409A5340
void sub_00000001409A5340(void* hQuestRecord, int nArg2)
{
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\QuestRecord\\QuestRecord.cpp"
    D2_ASSERT_TEXT(hQuestRecord, "hQuestRecord != nullptr");
    Object_1409A5340* pLocal1 = (Object_1409A5340*)hQuestRecord;
    int nLocal2 = 2;
    for (; nLocal2 <= 11; ++nLocal2)
    {
        int nLocal3 = sub_00000001409A5630(nArg2, nLocal2);
        void* pLocal4 = pLocal1->p00;
        sub_00000001419F3550(pLocal4, nLocal3);
    }
}
