// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CE7400;
struct Object_140CE7400_1;
struct Object_140CE7400_2;
struct Object_140CE7400_3;
struct UNIT;
struct Object_140CE7400_3
{
    void* _unk0x00[5];
};
struct Object_140CE7400_2
{
    void* _unk0x00[4];
};
struct Object_140CE7400_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
#pragma pack(push, 1)
struct Object_140CE7400
{
    char _unk0x00[0x1];
    unsigned int n01;                       // 0x01
    int n05;                                // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)

int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
void sub_00000001409FE850(UNIT*);   // 0x00000001409FE850
void sub_00000001409FE900(UNIT*);   // 0x00000001409FE900
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
int sub_0000000140BEF420(UNIT*, int, int);   // 0x0000000140BEF420
void* sub_0000000140D04710(void*, void*, void*, void*, void*);   // 0x0000000140D04710
void* sub_0000000140D06FA0(void*, void*, void*, void*, void*, void*);   // 0x0000000140D06FA0
int sub_0000000140D424E0(void*);   // 0x0000000140D424E0
int sub_0000000140D585D0(void*);   // 0x0000000140D585D0

// 0x0000000140CE7400
int sub_0000000140CE7400(Object_140CE7400_1* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 6658 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "sizeof(command) == len");
    Object_140CE7400 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    bool bLocal2 = tLocal1.n01 > 0x7FFFFFFF;
    int nLocal3 = tLocal1.n01 & 0x7FFFFFFF;
    if (nLocal3 >= DataTablesGetNumSkills(pArg1->n106))
    {
        Object_140CE7400_2 tLocal4;
        return sub_0000000140D424E0(sub_0000000140D04710(&tLocal4, &pArg1, &pArg2, &nLocal3, &bLocal2));
    }
    void* pLocal5 = sub_00000001409D4A50(pArg2, nLocal3, tLocal1.n05);
    if (!sub_00000001409D5A90(pArg2, pLocal5) || !sub_0000000140BEF420(pArg2, bLocal2, nLocal3))
    {
        Object_140CE7400_3 tLocal6;
        return sub_0000000140D585D0(sub_0000000140D06FA0(&tLocal6, &pArg1, &pArg2, &pLocal5, &bLocal2, &nLocal3));
    }
    sub_0000000140BEF0B0(pArg2, bLocal2, nLocal3, tLocal1.n05);
    if (bLocal2)
        sub_00000001409FE900(pArg2);
    else
        sub_00000001409FE850(pArg2);
    return 0;
}
