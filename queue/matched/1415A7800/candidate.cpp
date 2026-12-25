// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140355C80;
struct Object_1415A7800;
struct Object_1415A7800_1;
struct Object_1415A7800_2;
struct Object_1415A7800_3;
struct Object_1415A7800_4;
struct Object_1415A7800_4
{
    void* _unk0x00[3];
};
struct Object_1415A7800_2
{
    void* _unk0x00[3];
};
struct Object_1415A7800_1
{
    void* _unk0x00[3];
};
struct Object_1415A7800
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140355C80
{
    char _unk0x00[0x88];
};
struct Object_1415A7800_3
{
    char _unk0x00[0x28];
    Object_140355C80 t28;                   // 0x28
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355C80(Object_140355C80*);   // 0x0000000140355C80
bool sub_00000001415A8DD0(D2AssertSite*, const char*, void* const&);   // 0x00000001415A8DD0
bool sub_00000001415AB290(void*, void*);   // 0x00000001415AB290
void* sub_00000001415AB630(void*);   // 0x00000001415AB630
void* sub_00000001415ADDE0(void*, void*);   // 0x00000001415ADDE0
void* sub_00000001415AE8A0(void*, void*, void*);   // 0x00000001415AE8A0

// 0x00000001415A7800
void* sub_00000001415A7800(Object_1415A7800* pArg1, Object_140355C80* pArg2, void* pArg3)
{
    Object_140355C80 tLocal1;
    sub_0000000140355C80(&tLocal1);
    void* pLocal2 = &pArg1->n28;
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = pArg3;
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal4);
    Object_1415A7800_1 tLocal7;
    sub_00000001415AE8A0(pLocal2, &tLocal7, &tLocal6);
    FreeBuffer(tLocal6);
    void* pLocal8 = &pArg1->n28;
    Object_1415A7800_2 tLocal9;
    if (sub_00000001415AB290(&tLocal7, sub_00000001415ADDE0(pLocal8, &tLocal9)))
        tLocal1 = ((Object_1415A7800_3*)sub_00000001415AB630(&tLocal7))->t28;
    else
    {
        void* pLocal10 = &pArg1->n28;
        Object_1415A7800_4 tLocal11;
#line 463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        D2_ASSERT_ARGS(sub_00000001415AB290(&tLocal7, sub_00000001415ADDE0(pLocal10, &tLocal11)), "hashValue != m_hashValues.end()", "\"Given key not found\"", sub_00000001415A8DD0, "Given key not found", pArg3);
    }
    *pArg2 = tLocal1;
    return pArg2;
}
