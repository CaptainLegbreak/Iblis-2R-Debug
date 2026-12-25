// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_142A0E180;
struct Object_142A0E200;

extern char g_00000001478CCE42[];   // 0x00000001478CCE42
extern char g_0000000149A51B64[];   // 0x0000000149A51B64
extern char g_000000014AFBEFBC[];   // 0x000000014AFBEFBC
extern char g_000000014AFBEFC0[];   // 0x000000014AFBEFC0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
unsigned char sub_0000000142951080(void*, void*, void*, int, int);   // 0x0000000142951080
bool sub_0000000142951850(void*, void*, float, int, int, void*);   // 0x0000000142951850
// iblis: differs the caller passes 4 bytes
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995100(void*, void*, void*, void*);   // 0x0000000142995100
void sub_0000000142995370(void*, int);   // 0x0000000142995370
void sub_00000001429964D0(float);   // 0x00000001429964D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142A0E180(Object_142A0E180*);   // 0x0000000142A0E180
void sub_0000000142A0E200(Object_142A0E200*);   // 0x0000000142A0E200

// 0x00000001429F6DD0
void sub_00000001429F6DD0(void* pArg1)
{
    void* aLocal36[] = { (void*)"Resize vertical only", (void*)"Resize horizontal only", (void*)"Width > 100, Height > 100", (void*)"Width 400-500", (void*)"Height 400-500", (void*)"Custom: Always Square", (void*)"Custom: Fixed Steps (100)" };
    if (!*(int*)g_000000014AFBEFC0)
    {
        void* pLocal2;
        void* pLocal1 = sub_00000001403D4670((Object_1403D4670*)(&pLocal2), -1.0f, 3.402823466e+38f);
        void* pLocal4;
        void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal4), -1.0f, 0.0f);
        sub_0000000142995100(pLocal3, pLocal1, 0, 0);
    }
    if (*(int*)g_000000014AFBEFC0 == 1)
    {
        void* pLocal6;
        void* pLocal5 = sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 3.402823466e+38f, -1.0f);
        void* pLocal8;
        void* pLocal7 = sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, -1.0f);
        sub_0000000142995100(pLocal7, pLocal5, 0, 0);
    }
    if (*(int*)g_000000014AFBEFC0 == 2)
    {
        void* pLocal10;
        void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 3.402823466e+38f, 3.402823466e+38f);
        void* pLocal12;
        void* pLocal11 = sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 100.0f, 100.0f);
        sub_0000000142995100(pLocal11, pLocal9, 0, 0);
    }
    if (*(int*)g_000000014AFBEFC0 == 3)
    {
        void* pLocal14;
        void* pLocal13 = sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 500.0f, -1.0f);
        void* pLocal16;
        void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 400.0f, -1.0f);
        sub_0000000142995100(pLocal15, pLocal13, 0, 0);
    }
    if (*(int*)g_000000014AFBEFC0 == 4)
    {
        void* pLocal18;
        void* pLocal17 = sub_00000001403D4670((Object_1403D4670*)(&pLocal18), -1.0f, 500.0f);
        void* pLocal20;
        void* pLocal19 = sub_00000001403D4670((Object_1403D4670*)(&pLocal20), -1.0f, 400.0f);
        sub_0000000142995100(pLocal19, pLocal17, 0, 0);
    }
    if (*(int*)g_000000014AFBEFC0 == 5)
    {
        void* pLocal22;
        void* pLocal21 = sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 3.402823466e+38f, 3.402823466e+38f);
        void* pLocal24;
        void* pLocal23 = sub_00000001403D4670((Object_1403D4670*)(&pLocal24), 0.0f, 0.0f);
        sub_0000000142995100(pLocal23, pLocal21, (void*)sub_0000000142A0E180, 0);
    }
    if (*(int*)g_000000014AFBEFC0 == 6)
    {
        void* pLocal26;
        void* pLocal25 = sub_00000001403D4670((Object_1403D4670*)(&pLocal26), 3.402823466e+38f, 3.402823466e+38f);
        void* pLocal28;
        void* pLocal27 = sub_00000001403D4670((Object_1403D4670*)(&pLocal28), 0.0f, 0.0f);
        sub_0000000142995100(pLocal27, pLocal25, (void*)sub_0000000142A0E200, (void*)100);
    }
    int nLocal29 = *(unsigned char*)g_000000014AFBEFBC ? 64 : 0;
    if (sub_0000000142991060((void*)"Example: Constrained Resize", pArg1, nLocal29))
    {
        void* pLocal30;
        if (sub_000000014294EC40((void*)"200x200", sub_00000001403D4670((Object_1403D4670*)(&pLocal30), 0.0f, 0.0f)))
        {
            void* pLocal31;
            sub_0000000142995370(sub_00000001403D4670((Object_1403D4670*)(&pLocal31), 200.0f, 200.0f), 0);
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal32;
        if (sub_000000014294EC40((void*)"500x500", sub_00000001403D4670((Object_1403D4670*)(&pLocal32), 0.0f, 0.0f)))
        {
            void* pLocal33;
            sub_0000000142995370(sub_00000001403D4670((Object_1403D4670*)(&pLocal33), 500.0f, 500.0f), 0);
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal34;
        if (sub_000000014294EC40((void*)"800x200", sub_00000001403D4670((Object_1403D4670*)(&pLocal34), 0.0f, 0.0f)))
        {
            void* pLocal35;
            sub_0000000142995370(sub_00000001403D4670((Object_1403D4670*)(&pLocal35), 800.0f, 200.0f), 0);
        }
        sub_00000001429964D0(200.0f);
        sub_0000000142951080((void*)"Constraint", g_000000014AFBEFC0, aLocal36, 7, -1);
        sub_00000001429964D0(200.0f);
        sub_0000000142951850((void*)"Lines", g_0000000149A51B64, 0.200000003f, 1, 100, (void*)"%d");
        sub_000000014294F280((void*)"Auto-resize", (bool*)g_000000014AFBEFBC);
        int nLocal37 = 0;
        for (; nLocal37 < *(int*)g_0000000149A51B64; ++nLocal37)
        {
            sub_000000014294E2D0((void*)"%*sHello, sailor! Making this line long enough for the example.", nLocal37 << 2, g_00000001478CCE42);
        }
    }
    sub_0000000142994530();
}
