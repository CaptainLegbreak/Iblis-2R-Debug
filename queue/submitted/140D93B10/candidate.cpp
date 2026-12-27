// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140D93B10;
struct Object_140D93B10_1;
struct D2GameStrc;
struct Object_140D93B10_1
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
};
struct Object_140D93B10
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
    int* ap20[1];                           // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_0000000140A828D0(unsigned char, int);   // 0x0000000140A828D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D99D50(D2GameStrc*);   // 0x0000000140D99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D93B10
int sub_0000000140D93B10(D2GameStrc* pArg1, unsigned char nArg2, unsigned int nArg3, void* pArg4)
{
    if (!nArg2 || nArg2 > 4)
        nArg2 = 2;
    Object_140D93B10* pLocal1 = (Object_140D93B10*)sub_0000000140D99D50(pArg1);
    int nLocal2 = 2;
    if (pLocal1->an00[(unsigned long long)(unsigned int)nArg2] != 0)
    {
        int nLocal3 = 8;
        while (nLocal3 > 0)
        {
            int nLocal4 = pLocal1->an00[(unsigned long long)(unsigned int)nArg2];
            void* pLocal5 = sub_0000000140D99D20((D2GameStrc*)pArg1, pArg4);
            int nLocal6 = sub_0000000140491100(pLocal5, nLocal4);
            nLocal2 = pLocal1->ap20[(unsigned long long)(unsigned int)nArg2][nLocal6];
            if (nLocal2 == 0)
            {
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                D2_ASSERT_TEXT(nLocal2 == 0, "(int)eShrineType == 0");
                nLocal2 = 1;
            }
            Object_140D93B10_1* pLocal7 = (Object_140D93B10_1*)sub_0000000140A828D0(pArg1->gameVersion, nLocal2);
            if (nArg3 >= pLocal7->n18)
                return nLocal2;
            --nLocal3;
        }
        return nLocal2;
    }
    else
    {
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
        D2_ASSERT_TEXT(pLocal1->an00[(unsigned long long)(unsigned int)nArg2] != 0, "ptShrinePop->NumShrineSubTypes[bClass]");
        nLocal2 = 1;
    }
    return nLocal2;
}
