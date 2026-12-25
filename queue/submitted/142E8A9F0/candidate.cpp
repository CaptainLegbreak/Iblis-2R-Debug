// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E8A940;
struct Object_142E8A9F0;
struct Object_142E8A9F0_1;
struct Object_142FD9E70;
struct Object_142E8A9F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_142E8A9F0
{
    Object_142FD9E70* p00;                  // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    unsigned char n28;                      // 0x28
};
struct Object_142E8A940
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};

void* sub_00000001412357C0(void*, int);   // 0x00000001412357C0
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
void sub_000000014143C800(void*, void*);   // 0x000000014143C800
void* sub_0000000141473A50(void*, int);   // 0x0000000141473A50
void* sub_0000000141474260(void*, int);   // 0x0000000141474260
void sub_0000000142E8A940(Object_142E8A940*);   // 0x0000000142E8A940
void sub_0000000142E8A970(void*);   // 0x0000000142E8A970
void sub_0000000142E9B850(void*, void*);   // 0x0000000142E9B850
void sub_0000000142E9B880(void*, void*);   // 0x0000000142E9B880
void sub_0000000142E9B8B0(void*, void*);   // 0x0000000142E9B8B0
bool sub_0000000142EA7EC0(void*);   // 0x0000000142EA7EC0
bool sub_0000000142FD8C40(void*);   // 0x0000000142FD8C40
void sub_0000000142FD9C60(void*, unsigned char);   // 0x0000000142FD9C60
void sub_0000000142FD9E70(Object_142FD9E70*, unsigned char);   // 0x0000000142FD9E70
float sub_0000000142FD9E90(void*);   // 0x0000000142FD9E90

// 0x0000000142E8A9F0
void sub_0000000142E8A9F0(void* pArg1, int nArg2)
{
    Object_142E8A9F0* pLocal1 = (Object_142E8A9F0*)sub_0000000141474260(pArg1, nArg2);
    if (!pLocal1->p00)
        return;
    if (sub_0000000142EA7EC0(pLocal1->p00))
    {
#line 1282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
        D2_ASSERT_TEXT(pLocal1->n20 == 0, "vfxComponentInstance.killType == KillBehavior::HardKill");
        sub_0000000142FD9E90(pLocal1->p00);
        Object_142FD9E70* pLocal2 = pLocal1->p00;
        sub_0000000142FD9E70(pLocal2, 0);
    }
    if (pLocal1->n20 == 0 || !sub_0000000142FD8C40(pLocal1->p00))
    {
        sub_0000000142E8A970(pLocal1);
        return;
    }
    if (sub_0000000142FD8C40(pLocal1->p00))
    {
        int nLocal3 = sub_00000001413DF4F0(pArg1);
        Object_142E8A940* pLocal4 = (Object_142E8A940*)sub_0000000141473A50(pArg1, nLocal3);
        sub_0000000142E9B880(&pLocal4->p00, &pLocal1->p00);
        sub_0000000142E9B8B0(&pLocal4->n28, &pLocal1->n28);
        if (pLocal1->n18 >= 0)
        {
            Object_142E8A9F0_1* pLocal5 = (Object_142E8A9F0_1*)sub_00000001412357C0(pArg1, nLocal3);
            pLocal5->n00 = pLocal1->n18;
            pLocal5->n04 = pLocal1->n1C;
            sub_0000000142E9B850(&pLocal4->n1C, &pLocal1->n1C);
            sub_000000014143C800(&pLocal4->n18, &pLocal1->n18);
        }
        pLocal4->n20 = 2;
        void* pLocal6 = pLocal4->p00;
        sub_0000000142FD9C60(pLocal6, 0);
        if (0.0f > pLocal1->f24)
            sub_0000000142E8A940(pLocal4);
    }
}
