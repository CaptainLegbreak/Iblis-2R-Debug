// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CE8DD0;
struct Object_140CE8DD0_1;
struct Object_140CE8DD0_2;
struct Object_140CE8DD0_3;
struct Object_140CE8DD0_4;
struct UNIT;
struct Object_140CE8DD0_4
{
    void* _unk0x00[3];
};
struct Object_140CE8DD0_3
{
    void* _unk0x00[3];
};
struct Object_140CE8DD0_2
{
    void* _unk0x00[3];
};
struct Object_140CE8DD0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
#pragma pack(push, 1)
struct Object_140CE8DD0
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
int sub_0000000140BE3030(void*, void*, int, int, int, int);   // 0x0000000140BE3030
int sub_0000000140BEF420(UNIT*, int, int);   // 0x0000000140BEF420
void* sub_0000000140D00A10(void*, void*, void*, void*);   // 0x0000000140D00A10
void* sub_0000000140D03380(void*, void*, void*, void*);   // 0x0000000140D03380
void* sub_0000000140D03640(void*, void*, void*, void*);   // 0x0000000140D03640
int sub_0000000140D21280(void*);   // 0x0000000140D21280
int sub_0000000140D37570(void*);   // 0x0000000140D37570
int sub_0000000140D38EF0(void*);   // 0x0000000140D38EF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CE8DD0
int sub_0000000140CE8DD0(Object_140CE8DD0_1* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 6979 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "sizeof(command) == len");
    Object_140CE8DD0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    bool bLocal2 = (tLocal1.n01 & 0xFFFF) > 0x7FFF;
    int nLocal3 = tLocal1.n01 & 0x7FFF;
    unsigned int nLocal4 = tLocal1.n01 >> 16;
    if (nLocal3 == 0x7FFF)
        nLocal3 = -1;
    else
    {
        if (nLocal3 >= DataTablesGetNumSkills(pArg1->n106))
        {
            Object_140CE8DD0_2 tLocal5;
            return sub_0000000140D37570(sub_0000000140D03380(&tLocal5, &pArg1, &pArg2, &nLocal3));
        }
        void* pLocal6 = sub_00000001409D4A50(pArg2, nLocal3, tLocal1.n05);
        if (!sub_00000001409D5A90(pArg2, pLocal6) || !sub_0000000140BEF420(pArg2, bLocal2, nLocal3))
        {
            Object_140CE8DD0_3 tLocal7;
            return sub_0000000140D38EF0(sub_0000000140D03640(&tLocal7, &pArg1, &pArg2, &tLocal1));
        }
    }
    if (nLocal4 >= 16)
    {
        Object_140CE8DD0_4 tLocal8;
        return sub_0000000140D21280(sub_0000000140D00A10(&tLocal8, &pArg1, &pArg2, &nLocal4));
    }
    int set = sub_0000000140BE3030(pArg1, pArg2, nLocal4, nLocal3, bLocal2, tLocal1.n05);
#line 7002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(set);
    return 0;
}
