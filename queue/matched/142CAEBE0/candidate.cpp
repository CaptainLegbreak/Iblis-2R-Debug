// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430ADFC0_2;
struct ShadowRenderPasses;
struct Object_142CAEBE0;
struct Object_142CAEBE0_1;
struct Object_142CAEBE0_2;
struct Object_142CAEBE0_3;
struct Object_142CAEBE0
{
    void* _unk0x00[2];
};
struct Object_142CAEBE0_1
{
    void* _unk0x00[3];
};
struct Object_142CAEBE0_2
{
    Object_142CAEBE0_3* p00;            // 0x00
};
struct Object_142CAEBE0_3
{
    char _unk0x00[0x1CDE0];
    unsigned char n1CDE0;               // 0x1CDE0
};

extern char g_00000001479BE7E8[];   // 0x00000001479BE7E8
extern char g_00000001479BF1E0[];   // 0x00000001479BF1E0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142C0DFF0(void*);   // 0x0000000142C0DFF0
void RenderVFX(ShadowRenderPasses*, void*);   // 0x0000000142F77BB0
void* sub_00000001430ADFC0(Object_1430ADFC0_2*, void*, void*);   // 0x00000001430ADFC0

// 0x0000000142CAEBE0
void sub_0000000142CAEBE0(Object_142CAEBE0_2* pArg1, void* pArg2)
{
    Object_142CAEBE0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BF1E0, 1);
    Object_142CAEBE0_1 tLocal2;
    sub_0000000142C0DFF0(sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg2, &tLocal2, g_00000001479BE7E8));
    void* pLocal3 = &pArg1->p00->n1CDE0;
    RenderVFX((ShadowRenderPasses*)pLocal3, pArg2);
    sub_000000014033AAB0(&tLocal1);
}
