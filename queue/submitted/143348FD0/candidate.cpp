// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

struct Object_143340FC0;
struct Object_143348FD0;
struct Object_143348FD0_1;
struct Object_143348FD0_2;
struct Object_143348FD0_3;
struct Object_143348FD0_3
{
    void* _unk0x00[2];
};
struct Object_143348FD0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_143348FD0_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x2C];
    Object_143348FD0_2* p68;                // 0x68
};
struct Object_143348FD0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_00000001432F8EB0(void*, int, void*, void*, void*, void*);   // 0x00000001432F8EB0
void sub_000000014332EF70(void*, void*, void*);   // 0x000000014332EF70
bool sub_0000000143340FC0(Object_143340FC0*);   // 0x0000000143340FC0

// 0x0000000143348FD0
void sub_0000000143348FD0(Object_143348FD0_1* pArg1, Object_143348FD0* pArg2)
{
    Object_143348FD0* pLocal1 = pArg2;
#line 5446 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000143340FC0((Object_143340FC0*)(&pLocal1->n60)), "cmdList->m_list.IsRecording() == false", "CmdList needs to call End() before submitting");
    if (pArg1->p68->n4D8)
    {
        sub_00000001432F8EB0(pArg1->p68, pArg1->n38, pArg1, &pLocal1->n60, &pLocal1->n88, pLocal1->p58);
        return;
    }
    Object_143348FD0_3 tLocal2;
    sub_0000000140A26B90(&tLocal2, &pArg1->p68->n30);
    sub_000000014332EF70(pArg1, &pLocal1->n60, pLocal1->p58);
    sub_0000000140A26BD0(&tLocal2);
}
