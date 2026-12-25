// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct ImVec4;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_5;
struct Object_14298C0B0;
struct Object_14299AAD0;
struct Object_14299AAD0_1;
struct Object_14299AAD0_2;
struct Object_1429A4B20_1;
struct Object_1429CCB70;
struct Object_142958B80;
struct Object_142958B80_1;
struct Object_142958B80_2;
struct Object_142958B80_3;
struct Object_142958B80_3;
struct Object_142958B80_5;
struct Object_142958B80_3;
struct Object_142958B80_7;
struct Object_142958B80_3;
struct Object_142958B80_9;
struct Object_142958B80
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1DF];
    void* p2B0;                         // 0x2B0
};
struct Object_142958B80_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142958B80_2
{
    char _unk0x00[0x15A4];
    float f15A4;                        // 0x15A4
    float f15A8;                        // 0x15A8
    float f15AC;                        // 0x15AC
    char _unk0x15B0[0x518];
    int n1AC8;                          // 0x1AC8
};
struct Object_142958B80_3
{
    Object_142958B80_3() = default; Object_142958B80_3(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142958B80_5
{
    void* _unk0x00[2];
};
struct Object_142958B80_7
{
    void* p00;                          // 0x00
};
struct Object_142958B80_9
{
    unsigned char n00;                  // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
void sub_0000000142962180(void*, void*, int);   // 0x0000000142962180
bool sub_00000001429649A0(Object_1429649A0_5*, int, Object_1429649A0*, Object_1429649A0_1*, int);   // 0x00000001429649A0
int sub_000000014296D180(void*, void*, int);   // 0x000000014296D180
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void sub_000000014298C0B0(Object_14298C0B0*, float);   // 0x000000014298C0B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
int sub_00000001429962A0(ImVec4*);   // 0x00000001429962A0
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_0000000142997370();   // 0x0000000142997370
bool sub_0000000142998590(int);   // 0x0000000142998590
bool sub_0000000142998950(void*, void*, void*, int);   // 0x0000000142998950
void sub_0000000142998BF0();   // 0x0000000142998BF0
void sub_000000014299AAD0(float, float, float, Object_14299AAD0_2*, Object_14299AAD0_1*, Object_14299AAD0*);   // 0x000000014299AAD0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A9050(void*, void*, float);   // 0x00000001429A9050
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void sub_00000001429CCB70(Object_1429CCB70*, void*, void*, int, float, int, float);   // 0x00000001429CCB70
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
void sub_00000001429D6A60(void*, void*, void*, int, float, void*, float, int);   // 0x00000001429D6A60
// iblis: differs the caller passes 8 bytes

// 0x0000000142958B80
unsigned char sub_0000000142958B80(void* pArg1, Object_142958B80_9* pArg2, int nArg3, void* pArg4)
{
    Object_142958B80* pLocal1 = (Object_142958B80*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return 0;
    }
    Object_142958B80_2* pLocal2 = (Object_142958B80_2*)GImGui_00000001434F0E50;
    int nLocal3 = sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0);
    float fLocal4 = sub_0000000142997370();
    if (*(float*)&*(int*)&pArg4 == 0.0f)
    {
        *(float*)&*(int*)&pArg4 = fLocal4;
    }
    if (*(float*)((char*)&pArg4 + 4) == 0.0f)
    {
        *(float*)((char*)&pArg4 + 4) = fLocal4;
    }
    void* pLocal6;
    Object_142958B80_1 tLocal5;
    sub_000000014298B1B0(&tLocal5, &pLocal1->nD0, sub_000000014295E650(&pLocal6, (Object_14295E650*)(&pLocal1->nD0), (Object_14295E650_1*)(&pArg4)));
    sub_00000001429A4AE0(&tLocal5, *(float*)((char*)&pArg4 + 4) >= fLocal4 ? pLocal2->f15A4 : 0.0f);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal5), nLocal3, 0))
    {
        return 0;
    }
    unsigned char nLocal9;
    unsigned char nLocal8;
    unsigned char nLocal7 = (unsigned char)sub_00000001429649A0((Object_1429649A0_5*)(&tLocal5), nLocal3, (Object_1429649A0*)(&nLocal8), (Object_1429649A0_1*)(&nLocal9), 0);
    if (nArg3 & 2)
    {
        nArg3 &= 0xFFF9FFFF;
    }
    Object_142958B80_3 tLocal10;
    tLocal10 = *(Object_142958B80_3*)pArg2;
    if (nArg3 & 0x10000000)
    {
        sub_000000014299AAD0(tLocal10.f00, tLocal10.f04, tLocal10.f08, (Object_14299AAD0_2*)(&tLocal10), (Object_14299AAD0_1*)(&tLocal10.f04), (Object_14299AAD0*)(&tLocal10.f08));
    }
    Object_142958B80_5 tLocal11;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal11), tLocal10.f00, tLocal10.f04, tLocal10.f08, 1.0f);
    float fLocal12 = sub_000000014295EC60(*(float*)&*(int*)&pArg4, *(float*)((char*)&pArg4 + 4)) / 2.99000001f;
    float fLocal13 = sub_000000014295EC60(pLocal2->f15A8, fLocal12 * 0.5f);
    Object_142958B80_3 tLocal14;
    tLocal14 = *(Object_142958B80_3*)(&tLocal5);
    float fLocal15 = 0.0f;
    if (!(nArg3 & 0x400))
    {
        fLocal15 = -0.75f;
        sub_000000014298C0B0((Object_14298C0B0*)(&tLocal14), fLocal15);
    }
    if (nArg3 & 0x40000 && 1.0f > tLocal10.f0C)
    {
        float fLocal16 = (float)(int)((tLocal14.f00 + tLocal14.f08) * 0.5f + 0.5f);
        void* pLocal18;
        void* pLocal17 = ((Object_142958B80_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal18), -fLocal12 + fLocal15, fLocal15))->p00;
        void* pLocal19 = pLocal17;
        void* pLocal20 = pLocal19;
        int nLocal21 = sub_00000001429962A0((ImVec4*)(&tLocal10));
        void* pLocal23;
        void* pLocal22 = ((Object_142958B80_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal23), tLocal14.f00 + fLocal12, tLocal14.f04))->p00;
        void* pLocal24 = pLocal22;
        void* pLocal25 = pLocal24;
        void* pLocal26 = pLocal1->p2B0;
        sub_00000001429D6A60(pLocal26, pLocal25, (void*)(*(long long*)((char*)&tLocal14 + 8)), nLocal21, fLocal12, pLocal20, fLocal13, 10);
        void* pLocal27 = pLocal1->p2B0;
        int nLocal28 = sub_00000001429962A0((ImVec4*)(&tLocal11));
        void* pLocal30;
        void* pLocal29 = sub_00000001403D4670((Object_1403D4670*)(&pLocal30), fLocal16, tLocal14.f0C);
        sub_00000001429CCD20(pLocal27, &tLocal14, pLocal29, nLocal28, fLocal13, 5);
    }
    else
    {
        void* pLocal31 = nArg3 & 0x20000 ? (void*)(&tLocal10) : (void*)(&tLocal11);
        Object_142958B80_3 tLocal32;
        tLocal32 = *(Object_142958B80_3*)pLocal31;
        if (1.0f > tLocal32.f0C)
        {
            void* pLocal34;
            void* pLocal33 = ((Object_142958B80_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal34), fLocal15, fLocal15))->p00;
            void* pLocal35 = pLocal33;
            int nLocal36 = sub_00000001429962A0((ImVec4*)(&tLocal32));
            void* pLocal37 = pLocal1->p2B0;
            sub_00000001429D6A60(pLocal37, (void*)(*(long long*)((char*)&tLocal14 + 0)), (void*)(*(long long*)((char*)&tLocal14 + 8)), nLocal36, fLocal12, pLocal35, fLocal13, -1);
        }
        else
        {
            void* pLocal38 = pLocal1->p2B0;
            int nLocal39 = sub_00000001429962A0((ImVec4*)(&tLocal32));
            sub_00000001429CCD20(pLocal38, &tLocal14, &tLocal14.f08, nLocal39, fLocal13, 15);
        }
    }
    sub_00000001429A9200(&tLocal5, nLocal3, 1);
    if (!(nArg3 & 0x400))
    {
        if (pLocal2->f15AC > 0.0f)
        {
            sub_00000001429A9050(tLocal5.p00, tLocal5.p08, fLocal13);
        }
        else
        {
            void* pLocal40 = pLocal1->p2B0;
            int nLocal41 = sub_0000000142996220(7, 1.0f);
            sub_00000001429CCB70((Object_1429CCB70*)pLocal40, &tLocal5, &tLocal5.p08, nLocal41, fLocal13, 15, 1.0f);
        }
    }
    if (pLocal2->n1AC8 == nLocal3 && !(nArg3 & 512) && sub_0000000142998590(0))
    {
        if (nArg3 & 2)
        {
            sub_0000000142998950((void*)"_COL3F", &tLocal10, (void*)12, 2);
        }
        else
        {
            sub_0000000142998950((void*)"_COL4F", &tLocal10, (void*)16, 2);
        }
        void* pLocal42;
        sub_0000000142958B80(pArg1, pArg2, nArg3, ((Object_142958B80_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal42), 0.0f, 0.0f))->p00);
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142962180((void*)"Color", 0, 0);
        sub_0000000142998BF0();
    }
    if (!(nArg3 & 64) && nLocal8)
    {
        sub_000000014296D180(pArg1, &pArg2->n00, nArg3 & 0x18060002);
    }
    return (unsigned char)nLocal7;
}
