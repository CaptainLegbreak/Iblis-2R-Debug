// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86C00;
struct Object_142B86D80;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430ADFC0_2;
struct Object_142F77960;
struct Object_142F77960_1;
struct Object_142F77960_2;
struct Object_142F77960_3;
struct Object_142F77960
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
};
struct Object_142F77960_1
{
    void* p00;                          // 0x00
};
struct Object_142F77960_2
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x2DF];
    unsigned char n570;                 // 0x570
    char _unk0x571[0xE0F];
    unsigned char n1380;                // 0x1380
};
struct Object_142F77960_3
{
    long long _unk0x00[2];
};

extern char g_0000000147B7C918[];   // 0x0000000147B7C918
extern char g_0000000147B8BF38[];   // 0x0000000147B8BF38
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142B86C00(Object_142B86C00*, void*);   // 0x0000000142B86C00
void sub_0000000142B86D80(Object_142B86D80*, void*);   // 0x0000000142B86D80
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
namespace DirectLightShadows { 
void Render(void*, void*, void*, void*, void*);   // 0x0000000142F70BB0
}
namespace SpotLightShadows { 
void Render(void*, void*, void*);   // 0x0000000142F737E0
}
namespace OmniShadows { 
void Render(void*, void*, void*);   // 0x0000000142F76880
}
float sub_0000000142F9FFD0(void*, unsigned char);   // 0x0000000142F9FFD0
void* sub_00000001430ADFC0(Object_1430ADFC0_2*, void*, void*);   // 0x00000001430ADFC0

namespace ShadowRenderPasses {
// 0x0000000142F77960
void RenderNegativeSpotOmniShadows(Object_142F77960_2* pArg1, void* pArg2, Object_142F77960_1* pArg3)
{
    void* pLocal1 = sub_0000000142B837F0(sub_0000000142B78350());
    Object_142F77960 tLocal2;
    tracy::ZoneScoped(&tLocal2.n28, g_0000000147B8BF38, 1);
    void* pLocal3 = pArg3->p00;
    sub_0000000142EF4E30(pLocal3, -1, "Shadows");
    void* pLocal4 = sub_0000000142EF8B50();
    void* pLocal5 = pArg3->p00;
    sub_0000000142EF9590(pLocal4, pLocal5, (void*)"Shadows", 0, 0);
    sub_00000001430ADFC0((Object_1430ADFC0_2*)pArg3, &tLocal2, g_0000000147B7C918);
    void* pLocal6 = sub_0000000142B78350();
    void* pLocal7 = pArg3->p00;
    sub_0000000142B86C00((Object_142B86C00*)pLocal6, pLocal7);
    void* pLocal8 = sub_0000000142B78350();
    void* pLocal9 = pArg3->p00;
    sub_0000000142B86D80((Object_142B86D80*)pLocal8, pLocal9);
    sub_0000000142F9FFD0(pArg3, 9);
    void* pLocal10 = &pArg1->n290;
    *(Object_142F77960_3*)(&tLocal2.n18) = *(Object_142F77960_3*)(&tLocal2);
    DirectLightShadows::Render(pLocal10, pArg3, pLocal1, (void*)16384, &tLocal2.n18);
    sub_0000000142F9FFD0(pArg3, 1);
    void* pLocal11 = &pArg1->n570;
    SpotLightShadows::Render(pLocal11, pArg3, pLocal1);
    void* pLocal12 = &pArg1->n1380;
    OmniShadows::Render(pLocal12, pArg3, pLocal1);
    void* pLocal13 = sub_0000000142EF8B50();
    void* pLocal14 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal13, (Object_142EF9930*)pLocal14);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal2.n28);
}
}
