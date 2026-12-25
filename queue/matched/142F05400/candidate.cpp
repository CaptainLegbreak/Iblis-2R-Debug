// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406565B0(&site, message); }() && (__debugbreak(), 0))))

struct Element_14088C010;
struct Object_142F05400;
struct Object_142F05400_1;
struct Object_142F05400_2;
struct Object_142F05400_3;
struct Object_142F05400_4;
struct Object_142F08D10;
struct Object_142F08D10_1;
struct Vector_14088BCE0;
struct Object_142F05400_4
{
    void* _unk0x00[2];
};
struct Object_142F05400_3
{
    char _unk0x00[0x120];
};
struct Object_142F05400_2
{
    char _unk0x00[0x120];
};
struct Object_142F05400_1
{
    char _unk0x00[0x8];
};
struct Object_142F05400
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Vector_14088BCE0
{
    Element_14088C010& EmplaceBack();   // 0x0000000142F0BA70
    char _unk0x00[0x2420];
};
struct Object_142F08D10_1
{
    char _unk0x00[0x2A0];
};

void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void sub_00000001415CAF60(void*, void*);   // 0x00000001415CAF60
void* Inline_14088BCE0(void*);   // 0x0000000142C869A0
void sub_0000000142C9C830(void*);   // 0x0000000142C9C830
void sub_0000000142F08D10(Object_142F08D10**, Object_142F08D10_1*, void*);   // 0x0000000142F08D10
void* sub_0000000142F0A8A0(void*, void*);   // 0x0000000142F0A8A0
bool sub_0000000142F0ABB0(void*, void*, unsigned char);   // 0x0000000142F0ABB0
void* sub_0000000142F0AD90(void*, void*);   // 0x0000000142F0AD90
void* sub_0000000142F0CCB0(void*, void*, void*);   // 0x0000000142F0CCB0
void* sub_0000000142F0CFD0(void*, void*);   // 0x0000000142F0CFD0
void* sub_0000000142F0D9C0(void*);   // 0x0000000142F0D9C0
void sub_0000000142F0E610(void*);   // 0x0000000142F0E610
void* sub_0000000142F0F370(void*);   // 0x0000000142F0F370
void sub_0000000142F0FB70(void*, void*);   // 0x0000000142F0FB70
void* sub_0000000142F13940(void*);   // 0x0000000142F13940
bool sub_0000000142F140B0(void*);   // 0x0000000142F140B0
bool sub_0000000142F14130(void*);   // 0x0000000142F14130
void sub_0000000142F15500(void*);   // 0x0000000142F15500

// 0x0000000142F05400
void sub_0000000142F05400(Object_142F08D10_1* pArg1, Object_142F08D10_1* pArg2, unsigned char nArg3, void* pArg4)
{
    Vector_14088BCE0 tLocal1;
    sub_0000000142F0D9C0(&tLocal1);
    for (Object_142F08D10_1* pLocal2 = pArg1; pLocal2 != pArg2; ++pLocal2)
    {
        Object_142F05400* pLocal3 = (Object_142F05400*)(&(&tLocal1)->EmplaceBack());
        pLocal3->p00 = sub_0000000142F0AD90(pArg1, pLocal2);
        Object_142F05400_1 tLocal4;
        sub_0000000142F08D10((Object_142F08D10**)pArg4, pLocal2, *(void**)sub_0000000142F0A8A0(&tLocal4, &pLocal3->n08));
    }
    Object_142F05400_2 tLocal5;
    Inline_14088BCE0(&tLocal5);
    Object_142F05400_3 tLocal6;
    Inline_14088BCE0(&tLocal6);
    Object_142F05400_4 tLocal7;
    sub_0000000142F0CCB0(&tLocal7, &tLocal1, &tLocal6);
    void* pLocal8;
    sub_0000000142F0CFD0(&pLocal8, &tLocal1);
    sub_0000000142F0F370(&tLocal7);
    while (!sub_0000000142F14130(&tLocal6))
    {
        void* pLocal9 = *(void**)sub_0000000142F13940(&tLocal6);
        sub_0000000142F15500(&tLocal6);
        sub_00000001415CAF60(&tLocal5, &pLocal9);
        sub_0000000142F0FB70(&pLocal8, pLocal9);
        sub_0000000142F0F370(&tLocal7);
    }
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000142F140B0(&tLocal1), "graphDeps.empty()", "Loop detected in RenderGraph!");
    sub_0000000142C9C830(&tLocal6);
    void* pLocal10 = sub_00000001406C2F30(&tLocal5);
    void* pLocal11 = sub_00000001406C2E60(&tLocal5);
    bool bLocal12 = sub_0000000142F0ABB0(pLocal11, pLocal10, nArg3);
    sub_0000000142C9C830(&tLocal5);
    sub_0000000142F0E610(&tLocal1);
}
