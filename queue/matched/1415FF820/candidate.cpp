// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14069E350;
struct Object_1408DC030;
struct Object_1415B00B0;
struct Object_1415FF820;
struct Object_1415FF820_1;
struct Object_1415FF820_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1415FF820
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_14069E350
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    void* p90;                              // 0x90
    char _unk0x98[0x28];
    Object_1408DC030* pC0;                  // 0xC0
    char _unk0xC8[0x8];
    Object_1415FF820* pD0;                  // 0xD0
    Object_1415FF820_1* pD8;                // 0xD8
    char _unk0xE0[0x120];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x3];
    int n204;                               // 0x204
    int n208;                               // 0x208
    char _unk0x20C[0x4];
    bool b210;                              // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x27];
    void* p240;                             // 0x240
    char _unk0x248[0x30];
    void* p278;                             // 0x278
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* operator new(unsigned long long);   // 0x0000000140367000
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014069DD90(void*, void*);   // 0x000000014069DD90
int sub_000000014069E540(void*);   // 0x000000014069E540
void* sub_000000014069EDA0(void*);   // 0x000000014069EDA0
void sub_00000001408DC030(Object_1408DC030*, unsigned char);   // 0x00000001408DC030
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs its verified types are not declared in this unit
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void sub_00000001415B1300(void*, void*);   // 0x00000001415B1300
void sub_00000001415B1520(void*, void*, void*);   // 0x00000001415B1520
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
void* sub_0000000141601DB0(void*, int);   // 0x0000000141601DB0
void sub_0000000141601F40(void*, void*);   // 0x0000000141601F40
void sub_0000000141614FA0(Object_14069E350*);   // 0x0000000141614FA0

// 0x00000001415FF820
void sub_00000001415FF820(Object_14069E350* pArg1)
{
    pArg1->pD0 = (Object_1415FF820*)sub_0000000141601DB0(pArg1, 0);
    pArg1->pD0->Slot9(0);
    pArg1->pD0->Slot10(0);
    sub_0000000141614FA0(pArg1);
    void* pLocal1 = pArg1->p90;
    sub_00000001415B1520(pLocal1, pArg1->pD0, pArg1);
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ListWidget.cpp"
    D2_ASSERT_TEXT(sub_000000014069EDA0(&pArg1->n58) == (void*)2, "m_children.size() == 2");
    void* pLocal2 = &pArg1->n58;
    void* pLocal3 = sub_000000014069DD90(pLocal2, (void*)1);
    void* pLocal4 = &pArg1->n58;
    void* pLocal5 = sub_000000014069DD90(pLocal4, nullptr);
    sub_0000000141601F40(pLocal5, pLocal3);
    Object_1415B00B0* pLocal6 = (Object_1415B00B0*)operator new(136);
    pArg1->pD8 = pLocal6 ? (Object_1415FF820_1*)Base_14064A530(pLocal6, (void*)"Container", pArg1->p90) : nullptr;
    pArg1->pD8->Slot1();
    void* pLocal7 = pArg1->p90;
    sub_00000001415B1300(pLocal7, pArg1->pD8);
    pArg1->b210 = !sub_00000001403975D0(&pArg1->n218);
    if (pArg1->b210)
    {
        void* pLocal8 = pArg1->p90;
        void* pLocal9 = sub_000000014033DC20(&pArg1->n218);
        pArg1->p240 = sub_00000001415B16D0(pLocal8, pLocal9);
        if (!pArg1->n200)
        {
            void* pLocal10 = pArg1->p90;
            sub_00000001415B1520(pLocal10, pArg1->p240, pArg1);
            sub_00000001415B1520(pArg1, pArg1->p240, pArg1->p90);
        }
    }
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ListWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n200 || pArg1->b210 || 0, "false", "Can not have a hover-based, non-selectable list.");
    if (!pArg1->b210 && pArg1->pC0)
    {
        Object_1408DC030* pLocal11 = pArg1->pC0;
        sub_00000001408DC030(pLocal11, 1);
    }
    if (pArg1->n200)
    {
        void* pLocal12 = sub_000000014158F4B0();
        pArg1->p278 = pLocal12;
    }
    if (pArg1->n204 == 3)
        pArg1->n208 = sub_000000014069E540(pArg1);
}
