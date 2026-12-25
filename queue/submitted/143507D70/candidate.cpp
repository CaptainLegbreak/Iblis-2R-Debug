// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143507D70;
struct Object_143507D70_1;
struct Object_143507D70
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_143507D70_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000140491150(void*);   // 0x0000000140491150
void sub_0000000143508800(void*);   // 0x0000000143508800
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_0000000143509FA0(void*, void*, void*);   // 0x0000000143509FA0
bool sub_000000014350A0E0(void*);   // 0x000000014350A0E0

// 0x0000000143507D70
void* sub_0000000143507D70(Object_143507D70* pArg1, void* pArg2, void* pArg3)
{
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT_TEXT(sub_000000014350A0E0((char*)pArg1 - 24), "is_open()");
    void* pLocal1 = 0;
    while (pArg2 > (void*)0)
    {
        sub_0000000143508800((char*)pArg1 - 24);
        unsigned long long nLocal2 = (unsigned long long)sub_0000000143509FA0(pArg3, pArg1->p48, sub_00000001435093F0((void*)((char*)pArg1->p50 - (char*)pArg1->p48), pArg2));
        if (!nLocal2)
        {
            break;
        }
        pArg2 = (char*)pArg2 - nLocal2;
        pLocal1 = (char*)pLocal1 + nLocal2;
        ((void (*)(void*, int))((Object_143507D70_1*)*(long long*)((char*)pArg1 + -8))->p10)((char*)pArg1 - 8, (int)(long long)((char*)(void*)((char*)pArg1->p48 - (char*)sub_0000000140491150(&pArg1->n40)) + nLocal2) + pArg1->n38);
    }
    return pLocal1;
}
