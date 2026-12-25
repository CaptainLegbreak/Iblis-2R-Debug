// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86CB0;
struct Object_1430ADE10_1;
struct Object_1430ADE80_2;
struct Object_1430ADFC0_2;
struct Object_142CB1400;
struct Object_142CB1400_1;
struct Object_142CB1400_2;
struct Object_142CB1400_3;
struct Object_142CB1400_4;
struct Object_142CB1400_5;
struct Object_142CB1400_6;
struct Object_142CB1400_6;
struct Object_142CB1400
{
    void* _unk0x00[2];
};
struct Object_142CB1400_1
{
    Object_142CB1400_2* p00;            // 0x00
};
struct Object_142CB1400_3
{
    long long _unk0x00[52];
};
struct Object_142CB1400_2
{
    char _unk0x00[0x8F10];
    Object_142CB1400_3 a8F10[3];
    char _unk0x93F0[0x4];
    unsigned int n93F4;                 // 0x93F4
    char _unk0x93F8[0x1CE50];
    unsigned char n26248;               // 0x26248
};
struct Object_142CB1400_4
{
    void* p00;                          // 0x00
};
struct Object_142CB1400_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_142CB1400_6
{
    void* _unk0x00[2];
};

extern char g_00000001479BE818[];   // 0x00000001479BE818
extern char g_00000001479BE9C8[];   // 0x00000001479BE9C8
extern char g_00000001479BF630[];   // 0x00000001479BF630
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142B86CB0(Object_142B86CB0*, void*);   // 0x0000000142B86CB0
void sub_00000001430ADE10(Object_1430ADE10_1*);   // 0x00000001430ADE10
void* sub_00000001430ADE80(Object_1430ADE80_2*, void*);   // 0x00000001430ADE80
void* sub_00000001430ADFC0(Object_1430ADFC0_2*, void*, void*);   // 0x00000001430ADFC0
namespace OutlineRenderPass { 
void RenderBaseColor(void*, void*, void*, void*);   // 0x00000001430F84A0
}
namespace OutlineRenderPass { 
void RenderBlurredBuffer(void*, void*);   // 0x00000001430F88A0
}
namespace OutlineRenderPass { 
void RenderOutlineMask(void*, Object_142CB1400_6, void*);   // 0x00000001430F8F90
}

// 0x0000000142CB1400
void sub_0000000142CB1400(Object_142CB1400_1* pArg1, Object_142CB1400_4* pArg2)
{
    Object_142CB1400 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BF630, 1);
    void* pLocal2 = &pArg1->p00->a8F10[pArg1->p00->n93F4];
    void* pLocal3 = pArg1->p00;
    sub_0000000142B86CB0((Object_142B86CB0*)pLocal3, pArg2->p00);
    Object_142CB1400_5 tLocal4;
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, &tLocal4, g_00000001479BE9C8);
    void* pLocal5 = &pArg1->p00->n26248;
    *(Object_142CB1400_6*)(&tLocal4.n18) = *(Object_142CB1400_6*)(&tLocal4);
    OutlineRenderPass::RenderBaseColor(pLocal5, pLocal2, &tLocal4.n18, pArg2);
    void* pLocal6 = &pArg1->p00->n26248;
    OutlineRenderPass::RenderBlurredBuffer(pLocal6, pArg2);
    void* pLocal7 = &pArg1->p00->n26248;
    OutlineRenderPass::RenderOutlineMask(pLocal7, *(Object_142CB1400_6*)(&tLocal4), pArg2);
    sub_00000001430ADE10((Object_1430ADE10_1*)sub_00000001430ADE80((Object_1430ADE80_2*)pArg2, g_00000001479BE818));
    sub_000000014033AAB0(&tLocal1);
}
