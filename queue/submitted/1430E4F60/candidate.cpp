// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_142E76B10;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430E0330_1;
struct Object_1430E0330_3;
struct Object_1430E0630;
struct Object_1430EE7F0;
struct Object_1430E4F60;
struct Object_1430E4F60_1;
struct Object_1430E4F60_2;
struct Object_1430E4F60_3;
struct Object_1430E4F60_4;
struct Object_1430E4F60
{
    void* _unk0x00[2];
};
struct Object_1430E4F60_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1430E4F60_2
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x7A0];
    unsigned char n800;                 // 0x800
    char _unk0x801[0xDF];
    unsigned char n8E0;                 // 0x8E0
    char _unk0x8E1[0xAF];
    __m128 n990;                        // 0x990
    char _unk0x9A0[0x20];
    float f9C0;                         // 0x9C0
    char _unk0x9C4[0xC];
    void* p9D0;                         // 0x9D0
    void* p9D8;                         // 0x9D8
    char _unk0x9E0[0xB8];
    unsigned char nA98;                 // 0xA98
};
struct Object_1430E4F60_3
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};
struct Object_1430E4F60_4
{
    long long _unk0x00[2];
};

extern char g_0000000147CC0E18[];   // 0x0000000147CC0E18
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014041CF60(Object_14041CF60_1*, Object_14041CF60_2*);   // 0x000000014041CF60
void sub_0000000142E76B10(void*, Object_142E76B10*);   // 0x0000000142E76B10
void* sub_0000000142E76EA0(void*);   // 0x0000000142E76EA0
void* sub_0000000142E76ED0(void*);   // 0x0000000142E76ED0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void sub_00000001430DFC30(Object_1430E0630*, Object_142EF9930**);   // 0x00000001430DFC30
void* sub_00000001430E0330(Object_1430E0330_3*, Object_1430E0330_1*);   // 0x00000001430E0330
void* sub_00000001430E4080(void*);   // 0x00000001430E4080
void* sub_00000001430E4180(void*);   // 0x00000001430E4180
bool sub_00000001430E7A00(void*);   // 0x00000001430E7A00
int sub_00000001430EB690(void*, void*, int, void*, void*);   // 0x00000001430EB690
__m128 sub_00000001430EE7F0(Object_1430EE7F0*);   // 0x00000001430EE7F0

namespace AtmosphereRenderPass { void Render(Object_1430E4F60_2* pArg1, Object_1430E4F60_1* pArg2); }
// 0x00000001430E4F60
void AtmosphereRenderPass::Render(Object_1430E4F60_2* pArg1, Object_1430E4F60_1* pArg2)
{
    if (!sub_00000001430E7A00(pArg1))
    {
        return;
    }
    Object_1430E4F60 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147CC0E18, 1);
    void* pLocal2 = pArg2->p10;
    void* pLocal3 = pArg2->p00;
    sub_0000000142EF4E30(pLocal3, -1, "Atmosphere");
    void* pLocal4 = sub_0000000142EF8B50();
    void* pLocal5 = pArg2->p00;
    sub_0000000142EF9590(pLocal4, pLocal5, (void*)"Atmosphere", 0, 0);
    float fLocal6 = 0.0f;
    void* pLocal7 = &pArg1->nA98;
    Object_1430E4F60_3* pLocal8 = (Object_1430E4F60_3*)sub_00000001430E4080(pLocal7);
    void* pLocal9 = sub_00000001430E4180(pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_1430E4F60_3*)(&pLocal8->nE0))
    {
        void* pLocal10 = pLocal8;
        pArg1->f9C0 = fLocal6;
        Object_1430E4F60_4 tLocal12;
        __m128 nLocal11 = sub_00000001430EE7F0((Object_1430EE7F0*)sub_00000001430E0330((Object_1430E0330_3*)pLocal10, (Object_1430E0330_1*)(&tLocal12)));
        pArg1->n990 = nLocal11;
        void* pLocal13 = sub_0000000142E76EA0(pArg1->p50);
        void* pLocal14 = sub_0000000142E76EA0(pArg1->p58);
        void* pLocal15 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal14), (Object_14041CF60_2*)(&pLocal13));
        pArg1->p9D0 = pLocal15;
        void* pLocal16 = sub_0000000142E76ED0(pArg1->p58);
        pArg1->p9D8 = pLocal16;
        fLocal6 += 0.600000024f;
        sub_0000000142E76B10(pArg2->p00, (Object_142E76B10*)pArg1->p50);
        sub_00000001430EB690(pLocal2, pArg2->p00, 26, &pArg1->n800, &pArg1->n8E0);
        sub_00000001430DFC30((Object_1430E0630*)pLocal10, (Object_142EF9930**)pArg2);
    }
    void* pLocal17 = sub_0000000142EF8B50();
    void* pLocal18 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal17, (Object_142EF9930*)pLocal18);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tLocal1);
}
