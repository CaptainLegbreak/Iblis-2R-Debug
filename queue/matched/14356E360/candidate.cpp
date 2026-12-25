// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14355F210;
struct Object_14356E360;
struct Object_14356E360_1;
struct Object_14356E360_2;
struct sub_000000014356F110_This;
struct sub_000000014356F110_Value;
struct sub_000000014356F110_Value
{
    ~sub_000000014356F110_Value();   // 0x000000014356ED40
    // iblis: differs the destructor of the temporary
    void* _unk0x00[2];
};
struct sub_000000014356F110_This
{
    sub_000000014356F110_Value sub_000000014356F110();   // 0x000000014356F110
    // iblis: differs a member that gives the class back by value
    char _unk0x00[0x8];
};
struct Object_14356E360_2
{
    void* _unk0x00[2];
};
struct Object_14356E360_1
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_14356E360
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000143530EF0(void*);   // 0x0000000143530EF0
bool sub_00000001435314D0(void*, void*);   // 0x00000001435314D0
void* sub_00000001435316F0(void*);   // 0x00000001435316F0
void* sub_0000000143532FE0(void*, void*);   // 0x0000000143532FE0
bool sub_0000000143549A30(void*, void*, int*);   // 0x0000000143549A30
void sub_000000014356E1B0(Object_14355F210*, unsigned char);   // 0x000000014356E1B0
void* sub_000000014356EDD0(void*);   // 0x000000014356EDD0

// 0x000000014356E360
void sub_000000014356E360(void* pArg1, Object_14356E360* pArg2, void* pArg3)
{
    bool bLocal1 = sub_0000000143549A30(&pArg2->n08, pArg3, nullptr);
    void* pLocal2 = pArg1;
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_build_get_size_state.cpp"
    D2_ASSERT_TEXT(sub_00000001435314D0(&((Object_14356E360_1*)sub_000000014356EDD0((void*)&static_cast<const sub_000000014356F110_Value&>(((sub_000000014356F110_This*)pLocal2)->sub_000000014356F110())))->n98, &pArg3), "state.LockRead()->m_manifestOp == op");
    Object_14356E360_2 tLocal3;
    sub_000000014356E1B0((Object_14355F210*)sub_00000001435316F0(sub_0000000143532FE0(pLocal2, &tLocal3)), bLocal1);
    sub_0000000143530EF0(&tLocal3);
}
