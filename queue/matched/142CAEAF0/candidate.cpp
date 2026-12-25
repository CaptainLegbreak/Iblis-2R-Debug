// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CAEAF0;
struct Object_142CAEAF0_1;
struct Object_142CAEAF0_2;
struct ShadowRenderPasses;
struct Object_142CAEAF0_1
{
    char _unk0x00[0x1A0];
};
struct Object_142CAEAF0_2
{
    char _unk0x00[0x8F10];
    Object_142CAEAF0_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x139E8];
    unsigned char n1CDE0;                   // 0x1CDE0
};
struct Object_142CAEAF0
{
    void* _unk0x00[2];
};
struct ShadowRenderPasses
{
    void RenderDirectionalShadows(void*, void*);   // 0x0000000142F77790
};

extern char g_00000001479BEC50[];   // 0x00000001479BEC50
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0

// 0x0000000142CAEAF0
void sub_0000000142CAEAF0(Object_142CAEAF0_2** pArg1, void* pArg2)
{
    Object_142CAEAF0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BEC50, 1);
    Object_142CAEAF0_1* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    ShadowRenderPasses* pLocal3 = (ShadowRenderPasses*)(&(*pArg1)->n1CDE0);
    pLocal3->RenderDirectionalShadows(pLocal2, pArg2);
    sub_000000014033AAB0(&tLocal1);
}
