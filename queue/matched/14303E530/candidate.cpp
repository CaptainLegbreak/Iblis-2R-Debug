// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14303E530;
struct Object_14303E530
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_00000001441E5520(void*, void*, void*, void*, void*);   // 0x00000001441E5520
// iblis: differs the code passes 5 arguments
int GrannyGetTotalObjectSize(void*);   // 0x00000001441EED10

struct Object_14305E3A0;
struct Object_14305E3A0_1;
struct Object_14305E3A0
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_14305E3A0_1
{
    void* p00;                          // 0x00
};
bool sub_00000001430065B0(void*, void*, void*, void*);   // 0x00000001430065B0
// iblis: differs what a check hands on is known by its address here

// 0x000000014303E530
void sub_000000014303E530(Object_14303E530* pArg1, void* typeDefinition, void* outExtractedData)
{
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT_TEXT(typeDefinition, "typeDefinition");
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT_TEXT(outExtractedData, "outExtractedData");
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    BC_ASSERT_SAY((long long)GrannyGetTotalObjectSize(typeDefinition) == 28, (&c0 = *(Object_14305E3A0_1*)(&typeDefinition)), "sizeof(T) == GrannyGetTotalObjectSize(typeDefinition)", "\"Size mismatch! Extracted data struct does not match the type definition, so we will be pulling invalid data from Granny!\"", Object_14305E3A0 tLocal1; tLocal1.n00 = GrannyGetTotalObjectSize((&c0)->p00); void* pLocal2 = (void*)28; return sub_00000001430065B0(&site, (void*)"Size mismatch! Extracted data struct does not match the type definition, so we will be pulling invalid data from Granny!", &pLocal2, &tLocal1););
    sub_00000001441E5520(pArg1->p00, pArg1->p08, typeDefinition, outExtractedData, 0);
}
