// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE1C0(D2AssertSite*, const char*, ...);   // 0x00000001403AE1C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE1C0(&site, message); }() && (__debugbreak(), 0))))

struct Object_142E8C1E0;
struct Object_142E8C1E0_1;
struct RenderComponents;
struct Object_142E8C1E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_142E8C1E0
{
    void* _unk0x00[3];
};

extern char g_0000000147AD4FC0[];   // 0x0000000147AD4FC0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001412351B0(void*, int);   // 0x00000001412351B0
void* sub_000000014124E670(void*, int);   // 0x000000014124E670
bool sub_0000000141254C30(void*, int);   // 0x0000000141254C30
void sub_000000014126FBC0(void*, int);   // 0x000000014126FBC0
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000142A85B40(void*, int);   // 0x0000000142A85B40
void sub_0000000142C30A20(void*, int);   // 0x0000000142C30A20
void sub_0000000142C30B80(void*, int);   // 0x0000000142C30B80
void* sub_0000000142DA03D0(void*, void*, int);   // 0x0000000142DA03D0
void* sub_0000000142E9D5A0(void*, int);   // 0x0000000142E9D5A0
void* sub_0000000142E9D690(void*, int);   // 0x0000000142E9D690
void* sub_0000000142E9D820(void*, int);   // 0x0000000142E9D820
void sub_0000000142E9E160(void*, int);   // 0x0000000142E9E160
bool sub_0000000142E9EE70(void*, int);   // 0x0000000142E9EE70
bool sub_0000000142E9EFF0(void*, int);   // 0x0000000142E9EFF0
bool sub_0000000142E9F050(void*, int);   // 0x0000000142E9F050
bool sub_0000000142E9F230(void*, int);   // 0x0000000142E9F230
bool sub_0000000143125EA0(int);   // 0x0000000143125EA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142E8C1E0
void OnConstructModelComponent(RenderComponents* pArg1, int nArg2)
{
    Object_142E8C1E0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147AD4FC0, 1);
    sub_0000000142C30B80(pArg1, nArg2);
    sub_0000000142C30A20(pArg1, nArg2);
    sub_0000000142A85B40(pArg1, nArg2);
    if (!sub_0000000142E9EE70(pArg1, nArg2))
        sub_0000000142E9D5A0(pArg1, nArg2);
    if (!sub_0000000142E9F050(pArg1, nArg2))
        sub_0000000142E9D690(pArg1, nArg2);
    if (!sub_0000000142E9EFF0(pArg1, nArg2))
        sub_00000001412351B0(pArg1, nArg2);
    if (!sub_0000000142E9F230(pArg1, nArg2))
        sub_0000000142E9D820(pArg1, nArg2);
    if (sub_0000000141254C30(pArg1, nArg2))
    {
        Object_142E8C1E0_1* pLocal2 = (Object_142E8C1E0_1*)sub_000000014124E670(pArg1, nArg2);
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp"
        D2_ASSERT_TEXT_MESSAGE(!sub_00000001403975D0(&pLocal2->n00), "!objEffectDefComponent.filename.empty()", "ObjectEffectDefinitionComponent *must* have a valid filename!");
        if (!pLocal2->nB8)
        {
            void* pLocal3;
            void* pLocal4;
            void* pLocal5;
            if (pLocal3 = (pLocal4 = sub_00000001413AF190(), (pLocal5 = sub_000000014033DC20(&pLocal2->n00), sub_0000000142DA03D0(pLocal4, pLocal5, nArg2))))
                sub_000000014126FBC0(pArg1, nArg2);
            else
                LogWrite((char const*)"Renderer", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_components.cpp", 421, (char const*)"Failed to create Object Effect '%s'. Make sure the entity *doesn't have* a VfxDefinition, *does have* a valid ModelDefinition, and the effect file exists.", sub_000000014033DC20(&pLocal2->n00));
        }
    }
    if (sub_0000000143125EA0(nArg2))
        sub_0000000142E9E160(pArg1, nArg2);
    sub_000000014033AAB0(&tLocal1);
}
