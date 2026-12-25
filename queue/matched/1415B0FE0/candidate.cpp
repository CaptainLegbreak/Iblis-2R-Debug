// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140891EC0(D2AssertSite*, const char*, ...);   // 0x0000000140891EC0
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140891EC0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1403916E0_1;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_140728670;
struct Object_1415B0FE0;
struct Object_1415B0FE0_1;
struct Object_1415B0FE0_1
{
    char _unk0x00[0x18];
};
struct Object_1415B0FE0
{
    char _unk0x00[0x120];
};
struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1* pArg2);
    char _unk0x00[0x30];
    Object_14069E330* p30;                  // 0x30
    char _unk0x38[0x10];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x9];
    unsigned char m_fitToParent;            // 0x52
    char _unk0x53[0x1D];
    unsigned char n70;                      // 0x70
};

void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_000000014040F410(void*);   // 0x000000014040F410
void* sub_000000014041CDC0(void*, void*);   // 0x000000014041CDC0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_0000000140532D40(void*, void*);   // 0x0000000140532D40
float sub_000000014069E330(Object_14069E330*);   // 0x000000014069E330
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* GetRect(void*, void*);   // 0x00000001415B0990
bool sub_00000001415B2CC0(void*, void*);   // 0x00000001415B2CC0
void* sub_00000001415B3910(void*);   // 0x00000001415B3910
void sub_00000001415B3B20(void*);   // 0x00000001415B3B20
void* sub_00000001415B3D80(void*);   // 0x00000001415B3D80
void* sub_00000001415B3E00(void*);   // 0x00000001415B3E00
void* sub_00000001415B4490(void*, float);   // 0x00000001415B4490
void sub_00000001415B5670(void*, void*);   // 0x00000001415B5670
void* sub_00000001415B5910(void*, void*);   // 0x00000001415B5910
void* sub_00000001415B59F0(void*, void*);   // 0x00000001415B59F0

// 0x00000001415B0FE0
void Object_14069E330::sub_00000001415B0FE0(Object_1403916E0_1* pArg2)
{
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_MESSAGE(!m_fitToParent, "Cannot SetScreenPosition on a widget whose rect is already managed by fitToParent");
    Object_1415B0FE0 tLocal1;
    sub_00000001415B3910(&tLocal1);
    Object_14069E330* pLocal2 = this;
    while (pLocal2)
    {
        sub_00000001415B5670(&tLocal1, &pLocal2);
        pLocal2 = pLocal2->p30;
    }
    void* pLocal3 = sub_00000001403916E0(pArg2);
    void* pLocal4;
    sub_00000001415B5910(&tLocal1, &pLocal4);
    void* pLocal5;
    for (; sub_00000001415B2CC0(&pLocal4, sub_00000001415B59F0(&tLocal1, &pLocal5)); sub_00000001415B3E00(&pLocal4))
    {
        Object_14069E330* pLocal6 = *(Object_14069E330**)sub_00000001415B3D80(&pLocal4);
        if (pLocal6->p30)
        {
            sub_00000001415B4490(&pLocal3, sub_000000014069E330(pLocal6->p30));
            Object_14069E330* pLocal7 = pLocal6->p30;
            void* pLocal8;
            void* pLocal9 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014069E4D0(pLocal7, &pLocal8));
            void* pLocal10 = sub_000000014041CDC0(&pLocal6->n48, &pLocal9);
            sub_0000000140532D40(&pLocal3, &pLocal10);
        }
        if (pLocal6 != this)
        {
            Object_1415B0FE0_1 tLocal11;
            Object_14041E570_1* pLocal12 = (Object_14041E570_1*)GetRect(pLocal6, &tLocal11);
            void* pLocal13;
            void* pLocal14 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014041E570(pLocal12, (Object_14041E570*)(&pLocal13)));
            sub_0000000140532D40(&pLocal3, &pLocal14);
        }
    }
    void* pLocal15 = sub_000000014040F410(&pLocal3);
    Object_140728670* pLocal16 = (Object_140728670*)(&this->n70);
    sub_0000000140728670(pLocal16, pLocal15);
    sub_00000001415B3B20(&tLocal1);
}
