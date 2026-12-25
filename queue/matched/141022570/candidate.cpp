// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141022570;
struct Object_141022570_1;
struct Object_141022570_2;
struct Object_141022570_3;
struct Object_141022570_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_141022570_2
{
    void* _unk0x00[3];
};
struct Object_141022570_1
{
    void* _unk0x00[2];
};
struct Object_141022570
{
    char _unk0x00[0x800];
    int n800;                               // 0x800
};

extern int g_000000014AA36328;   // 0x000000014AA36328
extern int g_000000014AA36330;   // 0x000000014AA36330
extern int g_000000014AA36338;   // 0x000000014AA36338
extern char g_000000014AA36CE0[];   // 0x000000014AA36CE0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
void* sub_00000001410128F0(void*);   // 0x00000001410128F0
int sub_0000000141017530(void*);   // 0x0000000141017530
void* sub_0000000141018290(void*);   // 0x0000000141018290
void* sub_00000001410182C0(void*);   // 0x00000001410182C0
void* sub_00000001410187F0(void*, void*, void*);   // 0x00000001410187F0
void* sub_000000014101F130(void*, void*);   // 0x000000014101F130
void* sub_0000000141028420(void*);   // 0x0000000141028420
void* sub_0000000141029250(void*);   // 0x0000000141029250
void* sub_00000001410298B0(void*);   // 0x00000001410298B0
int sub_000000014102C180(void*);   // 0x000000014102C180
int sub_000000014295AE10(void*, void*, int, int, void*, float, float, void*, int);   // 0x000000014295AE10
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
float sub_0000000142994F20();   // 0x0000000142994F20
float sub_0000000142994F50();   // 0x0000000142994F50
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
float sub_0000000142995E00(int);   // 0x0000000142995E00
float sub_0000000142996FE0();   // 0x0000000142996FE0
float sub_0000000142997020();   // 0x0000000142997020
void sub_0000000142997060(void*);   // 0x0000000142997060

// 0x0000000141022570
bool sub_0000000141022570(void* pArg1, void* pArg2, Object_141022570* pArg3)
{
    bool bLocal1 = true;
    if (sub_0000000142991060(pArg2, &bLocal1, 32))
    {
        float fLocal2 = sub_0000000142996FE0();
        float fLocal3 = sub_0000000142997020();
        void* pLocal4;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal4), fLocal2, fLocal3);
        float fLocal5 = sub_0000000142994F20();
        float fLocal6 = sub_0000000142994F50() - 26.0f;
        void* pLocal7;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal7), fLocal5, fLocal6);
        Object_141022570* pLocal8 = pArg3;
        void* pLocal9 = sub_00000001410298B0(sub_000000014101F130(pLocal8, nullptr));
        Object_141022570* pLocal10 = pArg3;
        void* pLocal11 = sub_0000000141028420(sub_000000014101F130(pLocal10, nullptr));
        Object_141022570_1 tLocal12;
        sub_00000001410187F0(&tLocal12, pLocal11, pLocal9);
        Object_141022570_1* pLocal13 = &tLocal12;
        float** pLocal14 = (float**)sub_00000001410182C0(sub_00000001410128F0(pLocal13));
        float** pLocal15 = (float**)sub_0000000141018290(sub_00000001410128F0(pLocal13));
        Object_141022570* pLocal16 = pArg3;
        void* pLocal17 = sub_00000001410298B0(sub_000000014101F130(pLocal16, (void*)1));
        Object_141022570* pLocal18 = pArg3;
        void* pLocal19 = sub_0000000141028420(sub_000000014101F130(pLocal18, (void*)1));
        Object_141022570_2 tLocal20;
        sub_00000001410187F0(&tLocal20, pLocal19, pLocal17);
        Object_141022570_2* pLocal21 = &tLocal20;
        float** pLocal22 = (float**)sub_00000001410182C0(sub_00000001410128F0(pLocal21));
        float** pLocal23 = (float**)sub_0000000141018290(sub_00000001410128F0(pLocal21));
        float fLocal24 = **pLocal14 - 1e+01f;
        float fLocal25 = **pLocal15 + 1e+01f;
        float fLocal26 = **pLocal22 - 1e+01f;
        float fLocal27 = **pLocal23 + 1e+01f;
        if ((void*)pArg3 == (void*)g_000000014AA36CE0)
        {
            float fLocal28 = -1.0f;
            fLocal24 = *(float*)sub_00000001405EDAB0(sub_00000001405EDAB0(&fLocal24, &fLocal26), &fLocal28);
            float fLocal29 = 1.0f;
            fLocal25 = *(float*)sub_0000000140547790(sub_0000000140547790(&fLocal25, &fLocal27), &fLocal29);
            fLocal26 = fLocal24;
            fLocal27 = fLocal25;
            Object_141022570_3 tLocal30;
            tLocal30.f00 = 0.0f;
            tLocal30.f04 = 0.0f;
            sub_0000000142997060(&pLocal4);
            sub_0000000142995CA0(38, g_000000014AA36338);
            void* pLocal31 = pLocal7;
            float fLocal32 = fLocal25;
            float fLocal33 = fLocal24;
            int nLocal34 = sub_0000000141017530(&tLocal30);
            sub_000000014295AE10((void*)"X", &tLocal30, nLocal34, 0, nullptr, fLocal33, fLocal32, pLocal31, 4);
            sub_0000000142995E00(1);
        }
        sub_0000000142997060(&pLocal4);
        sub_0000000142995CA0(38, g_000000014AA36328);
        void* pLocal35 = pLocal7;
        void* pLocal36 = pLocal35;
        void* pLocal37 = pLocal36;
        float fLocal38 = fLocal25;
        float fLocal39 = fLocal24;
        int nLocal40 = pArg3->n800;
        Object_141022570* pLocal41 = pArg3;
        int nLocal42 = sub_000000014102C180(sub_000000014101F130(pLocal41, nullptr));
        Object_141022570* pLocal43 = pArg3;
        void* pLocal44 = sub_0000000141029250(sub_000000014101F130(pLocal43, nullptr));
        sub_000000014295AE10((void*)"X", pLocal44, nLocal42, nLocal40, nullptr, fLocal39, fLocal38, pLocal37, 4);
        sub_0000000142995E00(1);
        sub_0000000142997060(&pLocal4);
        sub_0000000142995CA0(38, g_000000014AA36330);
        void* pLocal45 = pLocal7;
        void* pLocal46 = pLocal45;
        void* pLocal47 = pLocal46;
        float fLocal48 = fLocal27;
        float fLocal49 = fLocal26;
        int nLocal50 = pArg3->n800;
        Object_141022570* pLocal51 = pArg3;
        int nLocal52 = sub_000000014102C180(sub_000000014101F130(pLocal51, (void*)1));
        Object_141022570* pLocal53 = pArg3;
        void* pLocal54 = sub_0000000141029250(sub_000000014101F130(pLocal53, (void*)1));
        sub_000000014295AE10((void*)"Y", pLocal54, nLocal52, nLocal50, nullptr, fLocal49, fLocal48, pLocal47, 4);
        sub_0000000142995E00(1);
        sub_0000000142994530();
    }
    else
        bLocal1 = false;
    return bLocal1;
}
