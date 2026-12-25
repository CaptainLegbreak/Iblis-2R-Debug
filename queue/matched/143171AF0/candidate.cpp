// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

enum
{
    InvalidModelInstanceId = 0x80000000,
};
struct Object_142B829F0;
struct Object_143171AF0;
struct Object_14317F2B0;
struct Object_14317F2B0_1;
struct sub_000000014033A950_Object;
struct Object_143171AF0
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0xDF];
    unsigned char n1E8;                     // 0x1E8
    unsigned char n1E9;                     // 0x1E9
};
struct Object_14317F2B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_142B829F0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern char g_000000014B078810[];   // 0x000000014B078810
extern char g_000000014B078C28[];   // 0x000000014B078C28
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142B829F0(Object_142B829F0*, void*);   // 0x0000000142B829F0
float sub_0000000143168BA0(void*);   // 0x0000000143168BA0
void* sub_000000014316D750(void*);   // 0x000000014316D750
void* sub_000000014316D920(void*);   // 0x000000014316D920
void* sub_0000000143178180(int*);   // 0x0000000143178180
void* sub_0000000143179000(void*, void*);   // 0x0000000143179000
void* sub_000000014317F2B0(Object_14317F2B0_1*, Object_14317F2B0*);   // 0x000000014317F2B0

// 0x0000000143171AF0
void sub_0000000143171AF0(Object_143171AF0* pArg1, int instanceId)
{
#line 530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT(instanceId != InvalidModelInstanceId);
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014B078C28);
#line 534 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT_MESSAGE(*(unsigned char*)sub_0000000143179000(g_000000014B078810, (void*)(long long)instanceId), "s_modelInstanceIdUsage[instanceId]", "Tried to remove a model instance, but the instanceId wasn't being used!");
    void* pLocal2 = &pArg1->n108;
    Object_14317F2B0* pLocal3 = (Object_14317F2B0*)sub_000000014316D750(pLocal2);
    for (Object_14317F2B0* pLocal4 = (Object_14317F2B0*)sub_000000014316D920(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14317F2B0* pLocal5 = pLocal3;
        if (pLocal5->n00 == instanceId)
        {
            if (!pArg1->n1E9 || !pArg1->n1E8)
            {
                Object_142B829F0* pLocal6 = (Object_142B829F0*)GetInstance();
                void* pLocal7 = pLocal5->p08;
                sub_0000000142B829F0(pLocal6, pLocal7);
            }
            if (!pArg1->n1E9 && sub_000000014066A6C0(&pLocal5->n10, g_0000000145C6B138))
            {
                int nLocal8;
                sub_0000000143178180(&nLocal8);
                nLocal8 = pLocal5->n10;
                sub_0000000143168BA0(&nLocal8);
            }
            *(unsigned char*)sub_0000000143179000(g_000000014B078810, (void*)(long long)instanceId) = 0;
            Object_14317F2B0_1* pLocal9 = (Object_14317F2B0_1*)(&pArg1->n108);
            sub_000000014317F2B0(pLocal9, pLocal5);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
            return;
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
