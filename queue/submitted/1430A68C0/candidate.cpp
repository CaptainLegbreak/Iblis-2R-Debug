// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014052A420(D2AssertSite*, const char*, ...);   // 0x000000014052A420
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014052A420(&site, message); }() && (__debugbreak(), 0))))

typedef void (*Fn_1430A68C0)(void*, void*, int, int, int, void*);
struct Object_142D94100;
struct Object_142E812A0;
struct Object_1430A68C0;
struct Object_1430A68C0_1;
struct Object_1430A68C0_10;
struct Object_1430A68C0_11;
struct Object_1430A68C0_12;
struct Object_1430A68C0_13;
struct Object_1430A68C0_14;
struct Object_1430A68C0_15;
struct Object_1430A68C0_16;
struct Object_1430A68C0_17;
struct Object_1430A68C0_18;
struct Object_1430A68C0_19;
struct Object_1430A68C0_2;
struct Object_1430A68C0_3;
struct Object_1430A68C0_4;
struct Object_1430A68C0_5;
struct Object_1430A68C0_6;
struct Object_1430A68C0_7;
struct Object_1430A68C0_8;
struct Object_1430A68C0_9;
struct TextureCache;
struct Object_1430A68C0_19
{
    char _unk0x00[0x28];
};
struct Object_1430A68C0_18
{
    char _unk0x00;
};
struct Object_1430A68C0_17
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1430A68C0_16
{
    char _unk0x00[0x8];
};
struct Object_1430A68C0_15
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1430A68C0_14
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1430A68C0_13
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1430A68C0_12
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1430A68C0_10
{
    char _unk0x00[0x8];
};
struct Object_1430A68C0_9
{
    char _unk0x00[0xA0];
};
struct Object_1430A68C0_8
{
    char _unk0x00[0x100];
    Fn_1430A68C0 p100;                      // 0x100
};
struct Object_1430A68C0_7
{
    char _unk0x00[0x8];
};
struct Object_1430A68C0_6
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1430A68C0_5
{
    char _unk0x00[0x10];
};
struct Object_1430A68C0_4
{
    void* _unk0x00[2];
};
struct Object_1430A68C0_3
{
    char _unk0x00[0x118];
    void* p118;                             // 0x118
};
struct Object_1430A68C0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1430A68C0_1
{
    char _unk0x00[0x8];
};
struct Object_1430A68C0
{
    char _unk0x00[0x18];
};
struct Object_1430A68C0_11
{
    char _unk0x00[0x18];
    Object_1430A68C0 t18;                   // 0x18
};
struct Object_142E812A0
{
    unsigned char n00;                      // 0x00
};
struct TextureCache
{
    void WatchReloaded(void*, void*);   // 0x0000000142D77DE0
};

extern unsigned char g_0000000147C80DB3;   // 0x0000000147C80DB3
extern char g_0000000147C82710[];   // 0x0000000147C82710
extern char g_000000014B0276A8[];   // 0x000000014B0276A8
extern char g_000000014B027750[];   // 0x000000014B027750
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014038F960();   // 0x000000014038F960
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
void* sub_00000001410625B0(void*, void*);   // 0x00000001410625B0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142B56E10(void*);   // 0x0000000142B56E10
void* sub_0000000142B58090(void*);   // 0x0000000142B58090
unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142D39FB0(void*);   // 0x0000000142D39FB0
void* sub_0000000142D94100(Object_142D94100*);   // 0x0000000142D94100
void* sub_0000000142D9A2D0(void*);   // 0x0000000142D9A2D0
void* CreateDescriptorTable(void*, void*, void*, void*, void*);   // 0x0000000142E77BF0
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void* sub_00000001430A78F0();   // 0x00000001430A78F0
void* sub_00000001430A8060(void*, void*);   // 0x00000001430A8060
void sub_00000001430A9220(void*, void*);   // 0x00000001430A9220
void* sub_00000001430A9690(void*, void*, void*, void*);   // 0x00000001430A9690
void* sub_00000001430A9EE0(void*);   // 0x00000001430A9EE0
void* sub_00000001430A9F70(void*, void*);   // 0x00000001430A9F70
void* sub_00000001430A9FB0(void*, void*);   // 0x00000001430A9FB0
void sub_00000001430AA2D0(void*);   // 0x00000001430AA2D0
void sub_00000001430AA330(void*);   // 0x00000001430AA330
void* sub_00000001430AA530(void*, void*);   // 0x00000001430AA530
void* sub_00000001430AA6A0(void*, void*);   // 0x00000001430AA6A0
void* sub_00000001430AA730(void*);   // 0x00000001430AA730
void* sub_00000001430AC160(void*, void*, void*);   // 0x00000001430AC160
void* sub_00000001430AC3C0(void*);   // 0x00000001430AC3C0
void* sub_00000001430AC540(void*);   // 0x00000001430AC540
void* sub_00000001430AC6F0(void*, void*);   // 0x00000001430AC6F0
void* sub_00000001430AC7A0(void*);   // 0x00000001430AC7A0
void sub_00000001430AD7D0(void*, void*);   // 0x00000001430AD7D0
void sub_00000001430AD940(void*, void*);   // 0x00000001430AD940
void* sub_00000001430ADD10(void*);   // 0x00000001430ADD10
void* sub_00000001433C8FF0(void*, void*);   // 0x00000001433C8FF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001430A68C0
void* sub_00000001430A68C0(void* pArg1, void* pArg2, Object_1430A68C0_8** pArg3, Object_1430A68C0* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_00000001430A9FB0(&pLocal1, nullptr);
    void* pLocal2 = sub_00000001433C8FF0(pArg4, (void*)-3750763034362895579LL);
    void* pLocal3 = pArg5;
    Object_1430A68C0_1* pLocal4 = (Object_1430A68C0_1*)sub_0000000142B56E10(pLocal3);
    for (Object_1430A68C0_1* pLocal5 = (Object_1430A68C0_1*)sub_0000000142B58090(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1430A68C0_1* pLocal6 = pLocal4;
        if (sub_000000014106B240(pLocal6))
        {
            void* pLocal7 = pLocal2;
            void* pLocal8 = &((Object_1430A68C0_2*)sub_000000014106B4B0(pLocal6))->n28;
            pLocal2 = sub_00000001430AC160(pLocal8, (void*)8, pLocal7);
        }
    }
    void* pLocal9 = ((Object_1430A68C0_3*)sub_0000000142E812A0((Object_142E812A0*)GetInstance()))->p118;
    Object_1430A68C0_4 tLocal10;
    sub_000000014101AC30(&tLocal10, g_000000014B0276A8, g_0000000147C80DB3);
    Object_1430A68C0_5 tLocal11;
    sub_000000014033A3B0(&tLocal11, g_0000000147C82710, 1);
    sub_000000014102B350(&tLocal10);
    sub_000000014033AAB0(&tLocal11);
    Object_1430A68C0_6* pLocal12 = (Object_1430A68C0_6*)sub_00000001430AC6F0(g_000000014B027750, &pLocal2);
    if ((void*)pLocal12 == (void*)sub_00000001430AC540(g_000000014B027750))
    {
        Object_1430A68C0_7 tLocal13;
        void* pLocal14;
        CreateDescriptorTable(&tLocal13, pArg2, pArg3, pArg4, &pLocal14);
        if (!pLocal14)
        {
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\descriptor_table.cpp"
            D2_ASSERT_MESSAGE(false, "Failed to create a descriptor table. Check the logs for evidence. The application cannot recover.");
            sub_00000001430A9FB0(pArg1, nullptr);
            sub_000000014101E2A0(&tLocal10);
            sub_00000001430AA330(&pLocal1);
            return pArg1;
        }
        Object_1430A68C0_9 tLocal15;
        sub_00000001430A9EE0(&tLocal15);
        void* pLocal16 = pArg5;
        Object_1430A68C0_10* pLocal17 = (Object_1430A68C0_10*)sub_0000000142B56E10(pLocal16);
        for (Object_1430A68C0_10* pLocal18 = (Object_1430A68C0_10*)sub_0000000142B58090(pLocal16); pLocal17 != pLocal18; ++pLocal17)
        {
            Object_1430A68C0_10* pLocal19 = pLocal17;
            if (sub_000000014106B240(pLocal19))
            {
                void* pLocal20 = sub_0000000142D94100((Object_142D94100*)sub_000000014106B4B0(pLocal19));
                sub_00000001430AD7D0(&tLocal15, &pLocal20);
            }
            else
                sub_00000001430AD940(&tLocal15, &pLocal9);
        }
        Fn_1430A68C0 pLocal21 = (*pArg3)->p100;
        void* pLocal22 = sub_00000001430AC3C0(&tLocal15);
        int nLocal23 = sub_00000001403D26B0(sub_00000001430ADD10(&tLocal15));
        void* pLocal24 = pLocal14;
        pLocal21(pArg3, pLocal24, 0, 0, nLocal23, pLocal22);
        void* pLocal25;
        sub_00000001430A9FB0(&pLocal25, sub_00000001430A78F0());
        sub_00000001430AA530(&pLocal1, &pLocal25);
        sub_00000001430AA330(&pLocal25);
        sub_00000001430A9220(sub_00000001430AA730(&pLocal1), &pLocal14);
        Object_1430A68C0 tLocal26;
        tLocal26 = *pArg4;
        ((Object_1430A68C0_11*)sub_00000001430AA730(&pLocal1))->t18 = tLocal26;
        void* pLocal27 = pLocal2;
        ((Object_1430A68C0_12*)sub_00000001430AA730(&pLocal1))->p08 = pLocal27;
        ((Object_1430A68C0_13*)sub_00000001430AA730(&pLocal1))->p10 = pArg2;
        void* pLocal28 = &((Object_1430A68C0_14*)sub_00000001430AA730(&pLocal1))->n30;
        void* pLocal29 = sub_0000000142B58090(pArg5);
        void* pLocal30 = sub_0000000142B56E10(pArg5);
        void* pLocal31 = sub_0000000142D9A2D0(&((Object_1430A68C0_15*)sub_00000001430AA730(&pLocal1))->n30);
        sub_00000001430A9690(pLocal28, pLocal31, pLocal30, pLocal29);
        void* pLocal32 = sub_00000001430AC7A0(&pLocal1);
        *(void**)sub_00000001430AA6A0(g_000000014B027750, &pLocal2) = pLocal32;
        sub_00000001430AA2D0(&tLocal15);
    }
    else
    {
        void* pLocal33;
        sub_00000001430A9FB0(&pLocal33, pLocal12->p08);
        sub_00000001430AA530(&pLocal1, &pLocal33);
        sub_00000001430AA330(&pLocal33);
    }
    sub_000000014101E2A0(&tLocal10);
    if (sub_00000001419F5090())
    {
        void* pLocal34 = pArg5;
        Object_1430A68C0_16* pLocal35 = (Object_1430A68C0_16*)sub_0000000142B56E10(pLocal34);
        for (Object_1430A68C0_16* pLocal36 = (Object_1430A68C0_16*)sub_0000000142B58090(pLocal34); pLocal35 != pLocal36; ++pLocal35)
        {
            void* pLocal37;
            sub_00000001410625B0(&pLocal37, pLocal35);
            if (sub_000000014106B240(&pLocal37))
            {
                void* pLocal38 = sub_000000014033DC20(&((Object_1430A68C0_17*)sub_000000014106B4B0(&pLocal37))->n38);
                if (pLocal38)
                {
                    Object_1430A68C0_18 tLocal39 = {};
                    TextureCache* pLocal40 = (TextureCache*)sub_000000014038F960();
                    Object_1430A68C0_19 tLocal41;
                    sub_00000001430A8060(&tLocal41, &tLocal39);
                    pLocal40->WatchReloaded(pLocal38, &tLocal41);
                    sub_0000000142D39FB0(&tLocal41);
                }
                else
                    LogWrite((char const*)"Material", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\descriptor_table.cpp", 168, (char const*)"Failed to find the name of the texture from pmTextureView when creating %s. A texture of this material won't be hot reloaded.", pArg2);
            }
            sub_00000001410668D0(&pLocal37);
        }
    }
    sub_00000001430A9F70(pArg1, &pLocal1);
    sub_00000001430AA330(&pLocal1);
    return pArg1;
}
