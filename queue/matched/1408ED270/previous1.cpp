// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
struct D2DataTablesStrc;
struct Object_1408ED270;
struct Object_1408ED270
{
    char _unk0x00[0x258];
    unsigned char n258;                 // 0x258
};

void* sub_00000001408ECD80(void*, void*);   // 0x00000001408ECD80
void* sub_00000001408ED530(void*);   // 0x00000001408ED530
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x00000001408ED270
void* sub_00000001408ED270(unsigned char nArg1, int nArg2)
{
    Object_1408ED270* pLocal1 = (Object_1408ED270*)DataTablesGetInstance(nArg1);
    if (*(E16*)&*(unsigned short*)((char*)&nArg2 + 2) != (E16)1)
    {
        return 0;
    }
    int nLocal2 = (short)(*(unsigned short*)&nArg2);
#line 1686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_00000001408ED530(&pLocal1->n258), "idx >= 0 && size_t(idx) < dataTable->magicPropGroupCodeTbl.size()");
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_00000001408ED530(&pLocal1->n258))
    {
        return 0;
    }
    void* pLocal3 = &pLocal1->n258;
    return sub_00000001408ECD80(pLocal3, (void*)(long long)nLocal2);
}
