// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2ACE0;
struct Object_140A2ACE0_1;
struct Object_140A2ACE0_2;
struct Object_140B3C870;
struct Object_140B4E200_1;
struct Object_140B7F3A0;
struct Object_140A2ACE0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B7F3A0* p10;                  // 0x10
};
struct Object_140A2ACE0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140A2ACE0_1* p20;                // 0x20
};
struct Object_140A2ACE0
{
    char _unk0x00[0x10];
    Object_140A2ACE0* p10;                  // 0x10
};
struct Object_140B7F3A0
{
    Object_140A2ACE0_1* p00;                // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    Object_140B7F3A0* p50;                  // 0x50
    char _unk0x58[0x24];
    int n7C;                                // 0x7C
    char _unk0x80[0x18];
    Object_140A2ACE0_2* p98;                // 0x98
    Object_140A2ACE0* pA0;                  // 0xA0
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409AC840(void*);   // 0x00000001409AC840
void sub_0000000140A2AF40(void*);   // 0x0000000140A2AF40
void sub_0000000140A2B0A0(void*, void*);   // 0x0000000140A2B0A0
void sub_0000000140A2BA00(void*);   // 0x0000000140A2BA00
void sub_0000000140A2D480(void*, void*);   // 0x0000000140A2D480
void sub_0000000140B3C040(void*);   // 0x0000000140B3C040
void sub_0000000140B3C870(Object_140B3C870*);   // 0x0000000140B3C870
void sub_0000000140B4E200(Object_140B4E200_1*);   // 0x0000000140B4E200
void sub_0000000140B6FB00(void*);   // 0x0000000140B6FB00
void sub_0000000140B7F3A0(Object_140B7F3A0*);   // 0x0000000140B7F3A0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2ACE0
void sub_0000000140A2ACE0(Object_140B7F3A0* pArg1)
{
    sub_0000000140A2AF40(pArg1);
    sub_00000001409AC840(&pArg1->n10);
    switch (pArg1->n7C)
    {
    case 1:
        sub_0000000140B7F3A0(pArg1);
        break;
    case 2:
        sub_0000000140B3C870((Object_140B3C870*)pArg1);
    }
    Object_140A2ACE0* pLocal1 = pArg1->pA0;
    Object_140A2ACE0* pLocal2 = nullptr;
    while (pLocal1)
    {
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p10;
        sub_0000000140B3C040(pLocal2);
    }
    Object_140A2ACE0_1* pLocal3 = pArg1->p00;
    Object_140A2ACE0_1* pLocal4 = nullptr;
    while (pLocal3)
    {
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->p20;
        if (pLocal4->n10 == 1)
            sub_0000000140A2B0A0(pArg1, pLocal4->p00);
    }
    sub_0000000140A2BA00(pArg1->p00);
    Object_140A2ACE0_2* pLocal5 = pArg1->p98;
    if (!pLocal5)
    {
        sub_00000001409A7A00();
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel");
        sub_00000001409AC000();
        exit(-1);
    }
    if (pLocal5->p10 == pArg1)
    {
        pLocal5->p10 = pArg1->p50;
        --pLocal5->n08;
    }
    else
    {
        Object_140B7F3A0* pLocal6 = pLocal5->p10;
        while (pLocal6->p50)
        {
            if (pLocal6->p50 == pArg1)
            {
                pLocal6->p50 = pArg1->p50;
                --pLocal5->n08;
                break;
            }
            pLocal6 = pLocal6->p50;
        }
    }
    sub_0000000140B6FB00(pArg1);
    sub_0000000140B4E200((Object_140B4E200_1*)pArg1);
    void* pLocal7 = sub_0000000141A00380();
    sub_0000000140A2D480(pLocal7, pArg1);
}
