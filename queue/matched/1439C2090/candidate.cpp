// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298CAE0;
struct Object_1439C2090;
struct Object_1439C2090_1;
struct Object_1439C2090_2;
struct Object_1439C2090_3;
struct Object_1439C2090_2;
struct Object_1439C2090_5;
struct Object_1439C2090_2;
struct Object_1439C2090_7;
struct Object_1439C2090_8;
struct Object_1439C2090_2;
struct Object_1439C2090_10;
struct Object_1439C2090_2;
struct Object_1439C2090
{
    void* _unk0x00[8];
};
struct Object_1439C2090_1
{
    void* _unk0x00[8];
};
struct Object_1439C2090_2
{
    long long _unk0x00[2];
};
struct Object_1439C2090_3
{
    void* _unk0x00[2];
};
struct Object_1439C2090_5
{
    void* _unk0x00[2];
};
struct Object_1439C2090_7
{
    void* p00;                          // 0x00
};
struct Object_1439C2090_8
{
    void* _unk0x00[2];
};
struct Object_1439C2090_10
{
    void* _unk0x00[2];
};

extern void* g_000000014B0E78B0;   // 0x000000014B0E78B0
extern float g_000000014B0E7C74;   // 0x000000014B0E7C74
extern float g_000000014B0E7C78;   // 0x000000014B0E7C78
extern float g_000000014B0E7C7C;   // 0x000000014B0E7C7C
extern float g_000000014B0E7C80;   // 0x000000014B0E7C80
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void* sub_00000001439C62B0(void*, float, float, float, float);   // 0x00000001439C62B0
void* sub_00000001439C9980(void*, void*, void*, void*, void*);   // 0x00000001439C9980
// iblis: differs the caller passes 8 bytes
void* sub_00000001439D3CC0(void*, void*, void*);   // 0x00000001439D3CC0

// 0x00000001439C2090
void sub_00000001439C2090(void* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Object_1439C2090 tLocal2;
    void* pLocal1 = sub_00000001439D3CC0(pArg3, &tLocal2, pArg1);
    Object_1439C2090_1 tLocal3;
    sub_00000001439D3CC0(pLocal1, &tLocal3, pArg2);
    float fLocal4 = -fArg4;
    for (; fArg4 >= fLocal4; fLocal4 += 1.0f)
    {
        Object_1439C2090_3 tLocal5;
        Object_1439C2090_2 tLocal6;
        tLocal6 = *(Object_1439C2090_2*)sub_00000001439C62B0(&tLocal5, fLocal4, 0.0f, fArg4, 0.0f);
        Object_1439C2090_5 tLocal7;
        Object_1439C2090_2 tLocal8;
        tLocal8 = *(Object_1439C2090_2*)sub_00000001439C62B0(&tLocal7, fLocal4, 0.0f, -fArg4, 0.0f);
        void* pLocal10;
        void* pLocal9 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
        void* pLocal12;
        void* pLocal11 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
        void* pLocal14;
        void* pLocal13 = sub_00000001439C9980(&pLocal14, &tLocal6, &tLocal3, pLocal11, pLocal9);
        void* pLocal16;
        void* pLocal15 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal16), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
        void* pLocal18;
        void* pLocal17 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal18), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
        void* pLocal20;
        void* pLocal19 = sub_00000001439C9980(&pLocal20, &tLocal8, &tLocal3, pLocal17, pLocal15);
        sub_00000001429CCAB0((Object_14298CAE0*)g_000000014B0E78B0, pLocal19, pLocal13, -0x7F7F80, 1.0f);
        Object_1439C2090_2 tLocal22;
        Object_1439C2090_8 tLocal21;
        tLocal22 = *(Object_1439C2090_2*)sub_00000001439C62B0(&tLocal21, fArg4, 0.0f, fLocal4, 0.0f);
        Object_1439C2090_10 tLocal23;
        Object_1439C2090_2 tLocal24;
        tLocal24 = *(Object_1439C2090_2*)sub_00000001439C62B0(&tLocal23, -fArg4, 0.0f, fLocal4, 0.0f);
        void* pLocal26;
        void* pLocal25 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal26), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
        void* pLocal28;
        void* pLocal27 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal28), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
        void* pLocal30;
        void* pLocal29 = sub_00000001439C9980(&pLocal30, &tLocal22, &tLocal3, pLocal27, pLocal25);
        void* pLocal32;
        void* pLocal31 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal32), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
        void* pLocal34;
        void* pLocal33 = ((Object_1439C2090_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal34), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
        void* pLocal36;
        void* pLocal35 = sub_00000001439C9980(&pLocal36, &tLocal24, &tLocal3, pLocal33, pLocal31);
        sub_00000001429CCAB0((Object_14298CAE0*)g_000000014B0E78B0, pLocal35, pLocal29, -0x7F7F80, 1.0f);
    }
}
