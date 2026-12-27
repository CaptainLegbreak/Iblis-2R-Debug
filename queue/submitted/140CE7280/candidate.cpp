// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CE7280;
struct Object_140CE7280_1;
struct Object_140CE7280_2;
struct Object_140CE7280_2
{
    void* _unk0x00[4];
};
struct Object_140CE7280_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
#pragma pack(push, 1)
struct Object_140CE7280
{
    char _unk0x00;
    unsigned short n01;                     // 0x01
    unsigned short n03;                     // 0x03
    char _unk0x05;
    short _unk0x06;
};
#pragma pack(pop)

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140BEFB90(unsigned char, void*, unsigned int);   // 0x0000000140BEFB90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF4550(void*);   // 0x0000000140BF4550
// iblis: differs the types here are placeholders, and the code is the same
bool PLRMSG_CheckSkillAllocation(void*, void*, int);   // 0x0000000140CCE350
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D01650(void*, void*, void*, void*);   // 0x0000000140D01650
int sub_0000000140D27790(void*);   // 0x0000000140D27790
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CE7280
int sub_0000000140CE7280(Object_140CE7280_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 5, "sizeof(cmd) == len");
    Object_140CE7280 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    int nLocal2 = tLocal1.n01;
    int nLocal3 = tLocal1.n03 + 1;
    for (; nLocal3 > 0 && PLRMSG_CheckSkillAllocation(pArg1, pArg2, nLocal2); --nLocal3)
    {
        void* pLocal4 = sub_00000001409D4A50(pArg2, nLocal2, -1);
        if (pLocal4 && SkillsGetLevel(pArg2, pLocal4, 0, 0) >= DataTablesGetSkillMax(pArg1->n106, nLocal2))
            break;
        if (!sub_0000000140BEFB90(pArg1->n106, pArg2, nLocal2))
            break;
    }
    if (nLocal3 <= tLocal1.n03)
        sub_0000000140BF4550(pArg2);
    if (nLocal3 > tLocal1.n03)
    {
        Object_140CE7280_2 tLocal5;
        return sub_0000000140D27790(sub_0000000140D01650(&tLocal5, &pArg1, &pArg2, &tLocal1));
    }
    return 0;
}
