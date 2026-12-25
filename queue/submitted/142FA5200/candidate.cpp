// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000142F08080(D2AssertSite*, const char*, ...);   // 0x0000000142F08080
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142F08080(&site, message); }() && (__debugbreak(), 0))))

struct Object_142FA5200;
struct Object_142FA5200_1;
struct Object_142FA5200_2;
struct VisualDataSystem;
struct Object_142FA5200_2
{
    void* _unk0x00[3];
};
struct Object_142FA5200_1
{
    void* _unk0x00[2];
};
struct Object_142FA5200
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    float f10;                              // 0x10
};
struct VisualDataSystem
{
    void AddInfluence(void*, float, unsigned char);   // 0x0000000142FA49E0
    char _unk0x00[0x1A0];
    Object_142FA5200* p1A0;                 // 0x1A0
};

void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object
bool sub_0000000142D16B90(void*, void*);   // 0x0000000142D16B90
void* sub_0000000142FA5FD0(void*, void*, void*);   // 0x0000000142FA5FD0

// 0x0000000142FA5200
void sub_0000000142FA5200(VisualDataSystem* pArg1, float fArg2)
{
    if (!pArg1->p1A0)
        return;
    Object_142FA5200_1 tLocal1;
    sub_0000000142FA5FD0(pArg1, &tLocal1, pArg1->p1A0);
    if (sub_0000000142D16B90(&tLocal1, nullptr))
    {
        sub_0000000141066CA0(&tLocal1);
        return;
    }
    float fLocal2 = 0.0f;
    float fLocal3 = pArg1->p1A0->f10 - fArg2;
    float fLocal4 = *(float*)sub_0000000140547790(&fLocal3, &fLocal2);
    pArg1->p1A0->f10 = fLocal4;
    float fLocal5;
    if (0.0f >= pArg1->p1A0->f10)
    {
        if (!pArg1->p1A0->n0C)
        {
            pArg1->p1A0 = nullptr;
            sub_0000000141066CA0(&tLocal1);
            return;
        }
        else
            fLocal5 = 1.0f;
    }
    else
    {
        float fLocal6 = pArg1->p1A0->n0C ? pArg1->p1A0->f00 : pArg1->p1A0->f04;
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
        D2_ASSERT_TEXT_MESSAGE(fLocal6 != 0.0f, "timer != 0.0f", "transitionTimer was non-zero, but the target transition time was 0? This should not be possible.");
        if (pArg1->p1A0->n0C)
            fLocal5 = (fLocal6 - pArg1->p1A0->f10) / fLocal6;
        else
            fLocal5 = pArg1->p1A0->f10 / fLocal6;
    }
    Object_142FA5200_2 tLocal7;
    Object_142FA5200_2* pLocal8 = &tLocal7;
    pArg1->AddInfluence(sub_00000001410631F0(pLocal8, &tLocal1), fLocal5, 0);
    sub_0000000141066CA0(&tLocal1);
}
