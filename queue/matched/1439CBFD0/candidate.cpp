// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298CAE0;
struct Object_1429CD2F0;
struct Object_1439C54B0_1;
struct Object_1439C54B0_2;
struct Object_1439CA990_2;
struct Object_1439CA990_3;
struct Object_1439CBFD0;
struct Object_1439CBFD0_1;
struct Object_1439CBFD0_2;
struct Object_1439CBFD0_3;
struct Object_1439CBFD0_4;
struct Object_1439CBFD0_5;
struct Object_1439CBFD0_6;
struct Object_1439CBFD0_7;
struct Object_1439CBFD0_8;
struct Object_1439CBFD0_9;
struct Object_1439CBFD0_10;
struct Object_1439CBFD0_11;
struct Object_1439CBFD0_12;
struct Object_1439CBFD0_13;
struct Object_1439CBFD0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1439CBFD0_1
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_2
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_3
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_4
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_5
{
    void* p00;                          // 0x00
};
struct Object_1439CBFD0_6
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_7
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_8
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_9
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_10
{
    float f00;                          // 0x00
};
struct Object_1439CBFD0_11
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_12
{
    long long _unk0x00[2];
};
struct Object_1439CBFD0_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern char g_0000000149C742E0[];   // 0x0000000149C742E0
extern void* g_000000014B0E78B0;   // 0x000000014B0E78B0
extern char g_000000014B0E796C[];   // 0x000000014B0E796C
extern char g_000000014B0E7A3C[];   // 0x000000014B0E7A3C
extern char g_000000014B0E7A7C[];   // 0x000000014B0E7A7C
extern void* g_000000014B0E7B30;   // 0x000000014B0E7B30
extern float g_000000014B0E7B48;   // 0x000000014B0E7B48
extern unsigned char g_000000014B0E7B5C;   // 0x000000014B0E7B5C
extern char g_000000014B0E7BA8[];   // 0x000000014B0E7BA8
extern char g_000000014B0E7BD4[];   // 0x000000014B0E7BD4
extern float g_000000014B0E7C74;   // 0x000000014B0E7C74
extern float g_000000014B0E7C78;   // 0x000000014B0E7C78
extern float g_000000014B0E7C7C;   // 0x000000014B0E7C7C
extern float g_000000014B0E7C80;   // 0x000000014B0E7C80
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void sub_00000001429CD2F0(Object_1429CD2F0*, void*, float, int, int);   // 0x00000001429CD2F0
void sub_00000001429CD5D0(void*, void*, int, void*, void*);   // 0x00000001429CD5D0
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0
void* sub_00000001439C54B0(Object_1439C54B0_2*, Object_1439C54B0_1*, float);   // 0x00000001439C54B0
void sub_00000001439C9980(void*, void*, void*, void*, void*);   // 0x00000001439C9980
// iblis: differs the caller passes 8 bytes
void sub_00000001439CA6F0(int*, int, int);   // 0x00000001439CA6F0
void* sub_00000001439CA990(int, void*, void*, void*, Object_1439CA990_2*, Object_1439CA990_3*);   // 0x00000001439CA990
void sub_00000001439CBD20(void*);   // 0x00000001439CBD20
void* sub_00000001439D3CA0(int*, void*);   // 0x00000001439D3CA0

// 0x00000001439CBFD0
void sub_00000001439CBFD0(int nArg1)
{
    void* pLocal1 = g_000000014B0E78B0;
    int aLocal2[10];
    sub_00000001439CA6F0((int*)aLocal2, nArg1, 2);
    Object_1439CBFD0 tLocal3;
    tLocal3.f00 = 1.0f;
    tLocal3.f04 = 1.0f;
    tLocal3.f08 = 1.0f;
    tLocal3.f0C = 1.0f;
    if (g_000000014B0E7B5C)
    {
        *(Object_1439CBFD0_1*)(&tLocal3) = *(Object_1439CBFD0_1*)g_000000014B0E7BA8;
    }
    unsigned int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        unsigned char nLocal9;
        Object_1439CBFD0_2 tLocal5;
        unsigned char nLocal8;
        Object_1439CBFD0_3 tLocal6;
        Object_1439CBFD0_4 tLocal7;
        sub_00000001439CA990(nLocal4, &tLocal5, &tLocal6, &tLocal7, (Object_1439CA990_2*)(&nLocal8), (Object_1439CA990_3*)(&nLocal9));
        if (nLocal8)
        {
            void* pLocal11;
            void* pLocal10 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
            void* pLocal12 = pLocal10;
            void* pLocal14;
            void* pLocal13 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal14), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
            void* pLocal15 = pLocal13;
            Object_1439CBFD0_6 tLocal17;
            void* pLocal16 = sub_00000001439C54B0((Object_1439C54B0_2*)(&tLocal5), (Object_1439C54B0_1*)(&tLocal17), 0.100000001f);
            float fLocal18 = g_000000014B0E7B48;
            Object_1439CBFD0_7 tLocal20;
            void* pLocal19 = sub_00000001439C54B0((Object_1439C54B0_2*)pLocal16, (Object_1439C54B0_1*)(&tLocal20), fLocal18);
            void* pLocal21;
            sub_00000001439C9980(&pLocal21, pLocal19, g_000000014B0E7A3C, pLocal15, pLocal12);
            void* pLocal23;
            void* pLocal22 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal23), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
            void* pLocal24 = pLocal22;
            void* pLocal26;
            void* pLocal25 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal26), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
            void* pLocal27 = pLocal25;
            Object_1439CBFD0_8 tLocal29;
            void* pLocal28 = sub_00000001439C54B0((Object_1439C54B0_2*)(&tLocal5), (Object_1439C54B0_1*)(&tLocal29), g_000000014B0E7B48);
            void* pLocal30;
            sub_00000001439C9980(&pLocal30, pLocal28, g_000000014B0E7A3C, pLocal27, pLocal24);
            void* pLocal32;
            void* pLocal31 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal32), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
            void* pLocal33 = pLocal31;
            void* pLocal35;
            void* pLocal34 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal35), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
            void* pLocal36 = pLocal34;
            Object_1439CBFD0_9 tLocal38;
            void* pLocal37 = sub_00000001439C54B0((Object_1439C54B0_2*)(&tLocal5), (Object_1439C54B0_1*)(&tLocal38), ((Object_1439CBFD0_10*)sub_00000001439D3CA0((int*)(&tLocal3), (void*)(unsigned long long)nLocal4))->f00);
            float fLocal39 = g_000000014B0E7B48;
            Object_1439CBFD0_11 tLocal41;
            void* pLocal40 = sub_00000001439C54B0((Object_1439C54B0_2*)pLocal37, (Object_1439C54B0_1*)(&tLocal41), fLocal39);
            void* pLocal42;
            sub_00000001439C9980(&pLocal42, pLocal40, g_000000014B0E7A3C, pLocal36, pLocal33);
            if (g_000000014B0E7B5C)
            {
                sub_00000001429CCAB0((Object_14298CAE0*)pLocal1, &pLocal21, &pLocal30, -0xBFBFC0, 3.0f);
                sub_00000001429CD2F0((Object_1429CD2F0*)pLocal1, &pLocal30, 6.0f, -0xBFBFC0, 12);
            }
            sub_00000001429CCAB0((Object_14298CAE0*)pLocal1, &pLocal21, &pLocal42, aLocal2[nLocal4 + 1], 3.0f);
            sub_00000001429CD2F0((Object_1429CD2F0*)pLocal1, &pLocal42, 6.0f, aLocal2[nLocal4 + 1], 12);
            if (0.0f > ((float*)g_000000014B0E7BD4)[nLocal4])
            {
                Object_1439CBFD0_12 tLocal43;
                sub_00000001439CBD20(sub_00000001439C54B0((Object_1439C54B0_2*)(&tLocal5), (Object_1439C54B0_1*)(&tLocal43), ((Object_1439CBFD0_10*)sub_00000001439D3CA0((int*)(&tLocal3), (void*)(unsigned long long)nLocal4))->f00));
            }
        }
    }
    sub_00000001429CD2F0((Object_1429CD2F0*)pLocal1, &g_000000014B0E7B30, 6.0f, aLocal2[0], 32);
    if (g_000000014B0E7B5C)
    {
        void* pLocal45;
        void* pLocal44 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal45), g_000000014B0E7C7C, g_000000014B0E7C80))->p00;
        void* pLocal47;
        void* pLocal46 = ((Object_1439CBFD0_5*)sub_00000001403D4670((Object_1403D4670*)(&pLocal47), g_000000014B0E7C74, g_000000014B0E7C78))->p00;
        Object_1439CBFD0_13 tLocal48;
        sub_00000001439C9980(&tLocal48, g_000000014B0E796C, g_000000014B0E7A7C, pLocal46, pLocal44);
        int nLocal49 = (nArg1 - 12) * 3;
        double fLocal50 = (double)((Object_1439CBFD0_10*)sub_00000001439D3CA0((int*)(&tLocal3), (void*)(long long)((int*)((void*)""))[nLocal49]))->f00;
        void* pLocal51 = (void*)((long long*)g_0000000149C742E0)[nArg1 - 12];
        char aLocal52[512];
        sub_0000000142A0F8C0((unsigned char*)aLocal52, 512, pLocal51, fLocal50);
        void* pLocal53;
        sub_00000001429CD5D0(pLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal53), tLocal48.f00 + 15.0f, tLocal48.f04 + 15.0f), -0x1000000, aLocal52, 0);
        void* pLocal54;
        sub_00000001429CD5D0(pLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal54), tLocal48.f00 + 14.0f, tLocal48.f04 + 14.0f), -1, aLocal52, 0);
    }
}
