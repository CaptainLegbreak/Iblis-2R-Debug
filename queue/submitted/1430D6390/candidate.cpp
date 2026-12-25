// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_142D41290;
struct Object_1430D6390;
struct Object_1430D6390_1;
struct Object_1430D6390_2;
struct Object_1430D6390
{
    E8 n00;                             // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
};
struct Object_1430D6390_1
{
    char _unk0x00[0xBF0];
    void* pBF0;                         // 0xBF0
};
struct Object_1430D6390_2
{
    char _unk0x00[0x2];
    E8 n02;                             // 0x02
    char _unk0x03[0x9];
    unsigned int n0C;                   // 0x0C
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142D41290(Object_142D41290*);   // 0x0000000142D41290
void* sub_00000001430DEBF0(void*);   // 0x00000001430DEBF0

// 0x00000001430D6390
void sub_00000001430D6390(unsigned int nArg1, void* pArg2)
{
#line 16 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(((Object_1430D6390*)((Object_1430D6390_1*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nArg1].n00 == E8(), "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].type == pmSlotType::DescriptorTable");
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(((Object_1430D6390*)((Object_1430D6390_1*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nArg1].n08 == 1, "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.rangeCount == 1");
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(((Object_1430D6390_2*)((Object_1430D6390*)((Object_1430D6390_1*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nArg1].p10)[0].n0C >= (unsigned int)sub_00000001403D26B0(sub_00000001430DEBF0(pArg2)), "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.ranges[0].count >= narrow_cast<uint32>(views.size())");
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\compute_task.cpp"
    D2_ASSERT_TEXT(((Object_1430D6390_2*)((Object_1430D6390*)((Object_1430D6390_1*)sub_0000000142D41290((Object_142D41290*)sub_0000000142B78350()))->pBF0)[nArg1].p10)[0].n02 == (E8)7, "Renderer::GetInstance().GetComputeRootSignature()->m_desc.slots[(uint32)slot].descriptorTable.ranges[0].stage == pmShaderStage::Compute");
}
