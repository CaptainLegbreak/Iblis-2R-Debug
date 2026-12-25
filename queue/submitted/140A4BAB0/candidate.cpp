#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Hi : unsigned short { None };
struct Code { unsigned short lo; Hi hi; };
struct D2DataTablesStrc;
struct Object_140A4BAB0;
struct Object_140A4BAB0_1;
struct Object_140A4BAB0
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
};
struct Object_140A4BAB0_1
{
    char _unk0x00[0x2E];
    short n2E;                          // 0x2E
};

void* sub_00000001408B8010(void*, void*);   // 0x00000001408B8010
void* sub_00000001408B8650(void*);   // 0x00000001408B8650
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590

// 0x0000000140A4BAB0
int sub_0000000140A4BAB0(unsigned char nArg1, Code nArg2)
{
    if (nArg2.hi != Hi::None)
    {
        return 4;
    }
    Object_140A4BAB0* pLocal1 = (Object_140A4BAB0*)DataTablesGetInstance(nArg1);
    int nLocal2 = (short)(*(unsigned short*)&nArg2);
#line 9107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_00000001408B8650(&pLocal1->n240), "idx >= 0 && size_t(idx) < dataTable->magicPropCodeTbl.size()");
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_00000001408B8650(&pLocal1->n240))
    {
        return 4;
    }
    void* pLocal3 = &pLocal1->n240;
    void* pLocal4;
    if (((Object_140A4BAB0_1*)sub_00000001408B8010(pLocal3, (void*)(long long)nLocal2))->n2E < 0 || (pLocal4 = &pLocal1->n240, ((Object_140A4BAB0_1*)sub_00000001408B8010(pLocal4, (void*)(long long)nLocal2))->n2E >= 7))
    {
        return 4;
    }
    void* pLocal5 = &pLocal1->n240;
    return ((Object_140A4BAB0_1*)sub_00000001408B8010(pLocal5, (void*)(long long)nLocal2))->n2E;
}
