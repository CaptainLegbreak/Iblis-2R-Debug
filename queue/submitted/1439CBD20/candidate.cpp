// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298CAE0;
struct Object_1439C54B0_1;
struct Object_1439C54B0_2;
struct Object_1439CBD20;
struct Object_1439CBD20_1;
struct Object_1439CBD20_2;
struct Object_1439CBD20_3;
struct Object_1439CBD20_4;
struct Object_1439CBD20_5;
struct Object_1439CBD20_6;
struct Object_1439CBD20
{
    void* p00;                          // 0x00
};
struct Object_1439CBD20_1
{
    void* _unk0x00[2];
};
struct Object_1439CBD20_2
{
    void* _unk0x00[2];
};
struct Object_1439CBD20_3
{
    void* _unk0x00[2];
};
struct Object_1439CBD20_4
{
    void* _unk0x00[2];
};
struct Object_1439CBD20_5
{
    void* _unk0x00[2];
};
struct Object_1439CBD20_6
{
    long long _unk0x00[2];
};

extern void* g_000000014B0E78B0;   // 0x000000014B0E78B0
extern char g_000000014B0E7A3C[];   // 0x000000014B0E7A3C
extern float g_000000014B0E7B48;   // 0x000000014B0E7B48
extern float g_000000014B0E7C74;   // 0x000000014B0E7C74
extern float g_000000014B0E7C78;   // 0x000000014B0E7C78
extern float g_000000014B0E7C7C;   // 0x000000014B0E7C7C
extern float g_000000014B0E7C80;   // 0x000000014B0E7C80
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void* sub_00000001439C54B0(Object_1439C54B0_2*, Object_1439C54B0_1*, float);   // 0x00000001439C54B0
void sub_00000001439C9980(void*, void*, void*, void*, void*);   // 0x00000001439C9980
// iblis: differs the caller passes 8 bytes

// 0x00000001439CBD20
void sub_00000001439CBD20(void* pArg1)
{
    int nLocal1 = 1;
    for (; nLocal1 < 10; ++nLocal1)
    {
        void* pLocal3;
        void* pLocal2 = ((Object_1439CBD20*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
        void* pLocal4 = pLocal2;
        void* pLocal6;
        void* pLocal5 = ((Object_1439CBD20*)sub_00000001403D4670((Object_1403D4670*)(&pLocal6), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
        void* pLocal7 = pLocal5;
        Object_1439CBD20_1 tLocal9;
        void* pLocal8 = sub_00000001439C54B0((Object_1439C54B0_2*)pArg1, (Object_1439C54B0_1*)(&tLocal9), 0.0500000007f);
        Object_1439CBD20_2 tLocal11;
        void* pLocal10 = sub_00000001439C54B0((Object_1439C54B0_2*)pLocal8, (Object_1439C54B0_1*)(&tLocal11), (float)(nLocal1 * 2));
        float fLocal12 = g_000000014B0E7B48;
        Object_1439CBD20_3 tLocal14;
        void* pLocal13 = sub_00000001439C54B0((Object_1439C54B0_2*)pLocal10, (Object_1439C54B0_1*)(&tLocal14), fLocal12);
        void* pLocal15;
        sub_00000001439C9980(&pLocal15, pLocal13, g_000000014B0E7A3C, pLocal7, pLocal4);
        void* pLocal17;
        void* pLocal16 = ((Object_1439CBD20*)sub_00000001403D4670((Object_1403D4670*)(&pLocal17), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
        void* pLocal18 = pLocal16;
        void* pLocal20;
        void* pLocal19 = ((Object_1439CBD20*)sub_00000001403D4670((Object_1403D4670*)(&pLocal20), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
        void* pLocal21 = pLocal19;
        Object_1439CBD20_4 tLocal23;
        void* pLocal22 = sub_00000001439C54B0((Object_1439C54B0_2*)pArg1, (Object_1439C54B0_1*)(&tLocal23), 0.0500000007f);
        Object_1439CBD20_5 tLocal25;
        void* pLocal24 = sub_00000001439C54B0((Object_1439C54B0_2*)pLocal22, (Object_1439C54B0_1*)(&tLocal25), (float)(nLocal1 * 2 + 1));
        float fLocal26 = g_000000014B0E7B48;
        Object_1439CBD20_6 tLocal28;
        void* pLocal27 = sub_00000001439C54B0((Object_1439C54B0_2*)pLocal24, (Object_1439C54B0_1*)(&tLocal28), fLocal26);
        void* pLocal29;
        sub_00000001439C9980(&pLocal29, pLocal27, g_000000014B0E7A3C, pLocal21, pLocal18);
        sub_00000001429CCAB0((Object_14298CAE0*)g_000000014B0E78B0, &pLocal15, &pLocal29, (int)0x80000000, 6.0f);
    }
}
