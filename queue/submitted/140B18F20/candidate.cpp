// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillStrc;
struct Object_140B18F20;
struct Object_140B18F20_1;
struct UNIT;
struct Object_140B18F20_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140B18F20
{
    Object_140B18F20_1* p00;                // 0x00
    char _unk0x08[0x10];
};

extern Object_140B18F20* g_00000001499B40D0[];   // 0x00000001499B40D0
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
int sub_00000001409D5510(void*, void*);   // 0x00000001409D5510
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* sub_0000000140A8E730(unsigned char, int);   // 0x0000000140A8E730
int sub_0000000140B18E80(void*, int);   // 0x0000000140B18E80

// 0x0000000140B18F20
void* sub_0000000140B18F20(UNIT* pArg1)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = sub_00000001409D5510(pArg1, pLocal1);
    if (nLocal2 <= 0)
        return nullptr;
    int nLocal3 = UnitGetType(pArg1);
    Object_140B18F20* pLocal4 = nullptr;
    if (nLocal3 == 0)
    {
        pLocal4 = g_00000001499B40D0[nLocal2];
        int nLocal5 = sub_0000000140B18E80(pArg1, pLocal4->p00->n02);
#line 1662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp"
        D2_ASSERT_TEXT(nLocal5 != -1, "nWClassIndex != -1");
        pLocal4 = &pLocal4[nLocal5];
    }
    else
    {
        void* pLocal6;
        int nLocal7;
        unsigned char nLocal8;
        if (nLocal3 == 1 && (pLocal6 = (nLocal7 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp", 0x683), (nLocal8 = UnitGetGameVersion((UNIT const*)pArg1), DATATBLS_GetMonStatsTxtRecord(nLocal8, nLocal7)))))
            pLocal4 = (Object_140B18F20*)sub_0000000140A8E730(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
    }
    return pLocal4;
}
