// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409F1900(D2AssertSite*, const char*, ...);   // 0x00000001409F1900
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409F1900(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14041E4B0;
struct Object_14041E610;
struct Object_140728670;
struct Object_1415B0A30;
struct Object_1415B0C20;
struct Object_1415B0C80;
struct Object_141689760;
struct Object_141689320;
struct Object_141689320_1;
struct Object_141689320
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x7];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    int nE0;                            // 0xE0
    char _unk0xE4[0x194];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x6F];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_141689320_1
{
    void* p00;                          // 0x00
};
struct Interface_141689320
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, int);
};

struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void* sub_00000001415A5880(void*);   // 0x00000001415A5880
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void* sub_00000001415F5240(void*, void*);   // 0x00000001415F5240
void* sub_00000001416107A0(void*);   // 0x00000001416107A0
void* sub_0000000141689760(Object_141689760*, int);   // 0x0000000141689760
bool sub_000000014168B400(void*);   // 0x000000014168B400
void sub_000000014168BB60(void*, void*, int);   // 0x000000014168BB60

// 0x0000000141689320
void sub_0000000141689320(Object_141689320* pArg1, int nArg2)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(GetGeneratedItemCount(pArg1) > 0 && nArg2 >= 0 && nArg2 < GetGeneratedItemCount(pArg1), "GetGeneratedItemCount() > 0 && index >= 0 && index < GetGeneratedItemCount()", "Index out of bounds");
    int nLocal1 = nArg2;
    for (; (void*)(long long)nLocal1 < sub_00000001415A5880(&pArg1->n2E8); ++nLocal1)
    {
        if (!nLocal1)
        {
            void* pLocal2 = &pArg1->n2E8;
            void* pLocal3 = sub_00000001415F5240(pLocal2, (void*)(long long)nLocal1);
            void* pLocal4 = pArg1->pD0;
            void* pLocal6;
            void* pLocal5 = ((Object_141689320_1*)sub_0000000140728570(pLocal4, &pLocal6))->p00;
            sub_0000000140728670((Object_140728670*)pLocal3, pLocal5);
        }
        else
        {
            void* pLocal7;
            ((Interface_141689320*)pArg1)->vf27(&pLocal7, nLocal1);
            void* pLocal8 = &pArg1->n2E8;
            void* pLocal9 = sub_00000001415F5240(pLocal8, (void*)(long long)nLocal1);
            void* pLocal10 = pLocal7;
            sub_0000000140728670((Object_140728670*)pLocal9, pLocal10);
        }
        void* pLocal11 = sub_0000000141689760((Object_141689760*)pArg1, nLocal1);
        if (pLocal11)
        {
            void* pLocal12 = &pArg1->n2E8;
            sub_00000001415B0A30((Object_1415B0A30*)pLocal11, sub_00000001415F5240(pLocal12, (void*)(long long)nLocal1));
            if (sub_000000014168B400(&pArg1->n278))
            {
                void* pLocal13 = &pArg1->n278;
                sub_000000014168BB60(pLocal13, pLocal11, nLocal1);
            }
        }
    }
    if (pArg1->nE0 == 2)
    {
        int nLocal14 = sub_000000014041E4B0((Object_14041E4B0*)sub_00000001416107A0(&pArg1->n2E8));
        void* pLocal15 = pArg1->pD8;
        ((Object_1415B0CE0*)pLocal15)->sub_00000001415B0CE0(nLocal14);
        void* pLocal16 = pArg1->pD8;
        int nLocal17 = sub_0000000140847840(pArg1->pD0);
        sub_00000001415B0C80((Object_1415B0C80*)pLocal16, nLocal17);
        if (pArg1->nC8)
        {
            int nLocal18 = sub_00000001408DC000(pArg1->pD8) < sub_00000001408DC000(pArg1) ? sub_00000001408DC000(pArg1) - sub_00000001408DC000(pArg1->pD8) : 0;
            void* pLocal19 = pArg1->pD8;
            sub_00000001415B0C20((Object_1415B0C20*)pLocal19, nLocal18);
        }
        return;
    }
    int nLocal20 = sub_000000014041E610((Object_14041E610*)sub_00000001416107A0(&pArg1->n2E8));
    void* pLocal21 = pArg1->pD8;
    sub_00000001415B0C80((Object_1415B0C80*)pLocal21, nLocal20);
    void* pLocal22 = pArg1->pD8;
    int nLocal23 = sub_00000001408DC000(pArg1->pD0);
    ((Object_1415B0CE0*)pLocal22)->sub_00000001415B0CE0(nLocal23);
}
