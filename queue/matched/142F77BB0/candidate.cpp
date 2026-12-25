// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct DirectLightShadows;
struct Object_142F4ABA0;
struct Object_142F77BB0;
struct PopcornManager;
struct ShadowRenderPasses;
struct Object_142F77BB0
{
    void* _unk0x00[3];
};
struct ShadowRenderPasses
{
    char _unk0x00[0x290];
    unsigned char n290;                     // 0x290
};
struct PopcornManager
{
    bool DoesHaveShadowCastingVFX(int);   // 0x0000000142DA1D70
};
struct DirectLightShadows
{
    void RenderVFX(void*, void*);   // 0x0000000142F70FB0
};

extern char g_0000000147B8BF60[];   // 0x0000000147B8BF60
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001413AF190();   // 0x00000001413AF190
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
bool sub_0000000142F4ABA0(Object_142F4ABA0*);   // 0x0000000142F4ABA0
float sub_0000000142F9FD50(void*);   // 0x0000000142F9FD50

// 0x0000000142F77BB0
void RenderVFX(ShadowRenderPasses* pArg1, void* pArg2)
{
    Object_142F77BB0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147B8BF60, 1);
    PopcornManager* pLocal2;
    if (sub_0000000142F4ABA0((Object_142F4ABA0*)(&pArg1->n290)) && (double)sub_0000000142F9FD50(&pArg1->n290) > 0.0 && (pLocal2 = (PopcornManager*)sub_00000001413AF190(), pLocal2->DoesHaveShadowCastingVFX(0)))
    {
        void* pLocal3 = sub_0000000142B837F0(sub_0000000142B78350());
        DirectLightShadows* pLocal4 = (DirectLightShadows*)(&pArg1->n290);
        pLocal4->RenderVFX(pArg2, pLocal3);
    }
    sub_000000014033AAB0(&tLocal1);
}
