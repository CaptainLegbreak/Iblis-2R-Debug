// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14033A3B0;
struct Object_142B86F60_1;
struct Object_142C95B30;
struct Object_142D6B880;
struct Object_142D6B8A0;
struct Object_142D6BA00;
struct Object_142EF6690;
struct Object_142EF6A60_1;
struct Object_142EF7060_1;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_14315C860;
struct Object_143141370;
struct Object_143141370_1;
struct Object_143141370_2;
struct Object_143141370_3;
struct Object_143141370_4;
struct Object_143141370_5;
struct Object_143141370_6;
struct Object_143141370_7;
struct Object_143141370_8;
struct Object_143141370_9;
struct Object_143141370_10;
struct Object_143141370
{
    void* _unk0x00[3];
};
struct Object_143141370_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
};
struct Object_143141370_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
#pragma pack(push, 1)
struct Object_143141370_3
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB7];
    unsigned char nD8;                  // 0xD8
};
#pragma pack(pop)
struct Object_143141370_4
{
    void* p00;                          // 0x00
    Object_143141370_5* p08;            // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int _unk0x2C;
};
struct Object_143141370_5
{
    int n00;                            // 0x00
};
struct Object_143141370_6
{
    long long _unk0x00[58];
};
struct Object_143141370_7
{
    long long _unk0x00[58];
};
struct Object_143141370_8
{
    char _unk0x00[0x120];
    __m128 n120;                        // 0x120
    float f130;                         // 0x130
    float f134;                         // 0x134
    float f138;                         // 0x138
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    float f144;                         // 0x144
    char _unk0x148[0xC];
    int n154;                           // 0x154
    char _unk0x158[0x68];
    void* p1C0;                         // 0x1C0
};
struct Object_143141370_9
{
    long long _unk0x00[1];
};
struct Object_143141370_10
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};

extern char g_0000000147E23130[];   // 0x0000000147E23130
extern unsigned char g_0000000149A9CB5D;   // 0x0000000149A9CB5D
extern char g_000000014AFCC1EC[];   // 0x000000014AFCC1EC
extern char g_000000014B02A340[];   // 0x000000014B02A340
extern void* g_000000014B032E98;   // 0x000000014B032E98
extern void* g_000000014B033110;   // 0x000000014B033110
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001413A2C50(int, int);   // 0x00000001413A2C50
long long sub_0000000142AA6430(char*);   // 0x0000000142AA6430
long long sub_0000000142AA64E0(char*);   // 0x0000000142AA64E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86F60(void*, Object_142B86F60_1*, int);   // 0x0000000142B86F60
void* sub_0000000142C95B30(Object_142C95B30*);   // 0x0000000142C95B30
int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142D6B880(Object_142D6B880*);   // 0x0000000142D6B880
bool sub_0000000142D6B8A0(Object_142D6B8A0*);   // 0x0000000142D6B8A0
void* sub_0000000142D6B9A0(void*, void*);   // 0x0000000142D6B9A0
// iblis: differs the caller takes 8 bytes
int sub_0000000142D6BA00(Object_142D6BA00*);   // 0x0000000142D6BA00
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*, ...);   // 0x0000000142EF4E30
// iblis: differs it takes any number of arguments after these
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6A60(Object_142EF6A60_1*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
void sub_0000000142EF7060(Object_142EF7060_1*, void*, int, int, void*, int);   // 0x0000000142EF7060
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void* sub_0000000143146040(void*, void*);   // 0x0000000143146040
bool sub_0000000143147C40(void*);   // 0x0000000143147C40
void* sub_0000000143148740(void*);   // 0x0000000143148740
void sub_000000014315C860(Object_14315C860*, void**, void*, int, void*, void*, void*, unsigned char);   // 0x000000014315C860

namespace ClutterSystem { void RenderModels(Object_143141370_10* pArg1, void* pArg2, Object_143141370_2* pArg3); }
// 0x0000000143141370
void ClutterSystem::RenderModels(Object_143141370_10* pArg1, void* pArg2, Object_143141370_2* pArg3)
{
    Object_143141370 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147E23130, 1);
    int tLocal2_n00;
    void* tLocal2_p08;
    void* tLocal2_p10;
    float tLocal2_f18;
    float tLocal2_f1C;
    float tLocal2_f20;
    float tLocal2_f24;
    tLocal2_p08 = pArg3->p10;
    void* pLocal3 = pArg3->p00;
    sub_0000000142EF4E30(pLocal3, -1, "Clutter");
    void* pLocal4 = sub_0000000142EF8B50();
    void* pLocal5 = pArg3->p00;
    sub_0000000142EF9590(pLocal4, pLocal5, (void*)"Clutter", 0, 0);
    if (sub_0000000143147C40(g_000000014AFCC1EC) && g_0000000149A9CB5D)
    {
        void* pLocal6 = pArg3->p00;
        sub_0000000142EF4E30(pLocal6, -1, "Models");
        void* pLocal7 = sub_0000000142EF8B50();
        void* pLocal8 = pArg3->p00;
        sub_0000000142EF9590(pLocal7, pLocal8, (void*)"Models", 0, 0);
        void* pLocal9 = pArg3->p00;
        sub_0000000142EF6690((Object_142EF6690*)pLocal9, 5, g_000000014B032E98);
        void* pLocal10 = sub_0000000142B78350();
        sub_0000000142B86F60(pLocal10, (Object_142B86F60_1*)pArg3, 1);
        unsigned int nLocal11 = 0;
        for (; (void*)(unsigned long long)nLocal11 < sub_0000000143148740(g_000000014B02A340); ++nLocal11)
        {
            Object_143141370_3* pLocal12 = (Object_143141370_3*)sub_0000000143146040(g_000000014B02A340, (void*)(unsigned long long)nLocal11);
            void* pLocal13 = pLocal12->p18;
            tLocal2_p10 = sub_0000000142D6B9A0(pLocal13, pArg2);
            if (tLocal2_p10)
            {
                void* pLocal14 = pArg3->p00;
                void* pLocal15 = c_str(&pLocal12->n20);
                sub_0000000142EF4E30(pLocal14, -1, "%s", pLocal15);
                Object_143141370_4 tLocal16;
                sub_0000000142F002A0((Object_142F002A0*)tLocal2_p08, (Object_142F002A0_3*)(&tLocal16), 16, 256, 0);
                tLocal16.p08->n00 = pLocal12->n00;
                void* pLocal17 = pArg3->p00;
                sub_0000000142EF66F0(pLocal17, 0, tLocal16.p00, tLocal16.n10, 16);
                sub_0000000142F002A0((Object_142F002A0*)tLocal2_p08, (Object_142F002A0_3*)(&tLocal16.p18), 464, 256, 0);
                Object_143141370_8* pLocal18 = (Object_143141370_8*)tLocal16.p20;
                Object_143141370_7 tLocal19 = {};
                *(Object_143141370_6*)pLocal18 = *(Object_143141370_6*)sub_0000000142C95B30((Object_142C95B30*)(&tLocal19));
                *(Object_143141370_9*)&pLocal18->p1C0 = *(Object_143141370_9*)&pLocal12->p04;
                pLocal18->f138 = 1.0f;
                pLocal18->f134 = 0.0f;
                pLocal18->f130 = 0.0f;
                pLocal18->n140 = sub_0000000142CAAB00(sub_00000001413A2C50(sub_00000001413A2C50(1, 2), 16));
                pLocal18->f144 = 0.0f;
                pLocal18->n120 = __m128{ 0.0f, 1.0f, 0.0f, 0.0f };
                pLocal18->n13C = 0;
                pLocal18->n154 = pLocal12->nD8;
                void* pLocal20 = pArg3->p00;
                sub_0000000142EF66F0(pLocal20, 20, tLocal16.p18, tLocal16.n28, 464);
                void* pLocal21 = pLocal12->p10;
                void* pLocal22 = pArg3->p00;
                unsigned char nLocal23 = (unsigned char)sub_0000000142D6B8A0((Object_142D6B8A0*)pLocal21);
                int nLocal24 = sub_0000000142D6B880((Object_142D6B880*)pLocal21);
                void* pLocal25 = (void*)sub_0000000142AA6430((char*)pLocal21);
                sub_0000000142EF6A60((Object_142EF6A60_1*)pLocal22, pLocal25, 0, nLocal24, nLocal23);
                tLocal2_n00 = 0;
                int nLocal26 = sub_0000000142D6BA00((Object_142D6BA00*)pLocal21);
                void* pLocal27 = (void*)sub_0000000142AA64E0((char*)pLocal21);
                sub_000000014315C860((Object_14315C860*)tLocal2_p10, (void**)pArg3, tLocal2_p08, 1, &pLocal27, &tLocal2_n00, &nLocal26, 0);
                void* pLocal28 = pArg3->p00;
                sub_0000000142EF7060((Object_142EF7060_1*)pLocal28, g_000000014B033110, (int)((unsigned long long)nLocal11 * 20), 1, 0, 0);
                sub_0000000142EF4D80(pArg3->p00);
            }
        }
        void* pLocal29 = pArg3->p00;
        sub_0000000142EF6690((Object_142EF6690*)pLocal29, 5, pArg1->p178);
        void* pLocal30 = sub_0000000142EF8B50();
        void* pLocal31 = pArg3->p00;
        sub_0000000142EF9930((Object_142EF9930_1*)pLocal30, (Object_142EF9930*)pLocal31);
        sub_0000000142EF4D80(pArg3->p00);
    }
    void* pLocal32 = sub_0000000142EF8B50();
    void* pLocal33 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal32, (Object_142EF9930*)pLocal33);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal1);
}
