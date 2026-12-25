// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409F1900(D2AssertSite*, const char*, ...);   // 0x00000001409F1900
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409F1900(&site, message); }() && (__debugbreak(), 0))))

struct Object_141687940;
struct Object_141687940_1;
struct Object_141687940_2;
struct Object_141687940_2
{
    void* _unk0x00[2];
};
struct Object_141687940_1
{
    char _unk0x00[0x8];
};
struct Object_141687940
{
    char _unk0x00[0xE0];
    int nE0;                                // 0xE0
    char _unk0xE4[0x204];
    unsigned char n2E8;                     // 0x2E8
};

int sub_00000001415A2BF0(void*);   // 0x00000001415A2BF0
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void* sub_000000014160FC60(void*, void*);   // 0x000000014160FC60
void* sub_000000014168BE20(void*, void*);   // 0x000000014168BE20

// 0x0000000141687940
void* sub_0000000141687940(Object_141687940* pArg1, Object_141687940_1* pArg2, int nArg3)
{
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_00000001415A2BF0(pArg1) > 0 && nArg3 > 0 && nArg3 < sub_00000001415A2BF0(pArg1), "GetGeneratedItemCount() > 0 && index > 0 && index < GetGeneratedItemCount()", "Index out of bounds");
    Object_141687940_1* pLocal1;
    if (pArg1->nE0 == 2)
    {
        void* pLocal2 = &pArg1->n2E8;
        void* pLocal3 = sub_00000001415F5240(pLocal2, (void*)(long long)(nArg3 - 1));
        void* pLocal4;
        pLocal1 = (Object_141687940_1*)sub_000000014160FC60(pLocal3, &pLocal4);
    }
    else
    {
        void* pLocal5 = &pArg1->n2E8;
        void* pLocal6 = sub_00000001415F5240(pLocal5, (void*)(long long)(nArg3 - 1));
        Object_141687940_2 tLocal7;
        pLocal1 = (Object_141687940_1*)sub_000000014168BE20(pLocal6, &tLocal7);
    }
    Object_141687940_1* pLocal8 = pLocal1;
    *pArg2 = *pLocal8;
    return pArg2;
}
