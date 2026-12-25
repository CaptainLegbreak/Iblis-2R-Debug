// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1405D9C30;
struct Object_142995050;
struct sub_000000014AFBEFA0_Static;
struct Object_1405D9C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[2];
};
struct sub_000000014AFBEFA0_Static
{
    sub_000000014AFBEFA0_Static();   // 0x000000014298B180
    ~sub_000000014AFBEFA0_Static();   // 0x00000001429C2190
    void* _unk0x00[2];
};

extern int g_000000014AFBEF9C;   // 0x000000014AFBEF9C
extern int g_000000014AFBEFB8;   // 0x000000014AFBEFB8
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001405D94D0(void*, int, float);   // 0x00000001405D94D0
int sub_00000001405D9C30(Object_1405D9C30*);   // 0x00000001405D9C30
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
float sub_00000001429510E0(void*, void*, void*, int);   // 0x00000001429510E0
int sub_000000014298EA10(int*);   // 0x000000014298EA10
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs its result is used here
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void sub_0000000142995F60(int, void*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_000000014299DAA0(void*, void*, ...);   // 0x000000014299DAA0
bool sub_000000014299E300(void*);   // 0x000000014299E300
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429C6580(void*);   // 0x00000001429C6580
float sub_00000001429C6D40(void*);   // 0x00000001429C6D40
void* sub_0000000142A0F100(void*);   // 0x0000000142A0F100

// 0x00000001429F69A0
int sub_00000001429F69A0(void* pArg1)
{
    void* pLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 5.2e+02f, 6e+02f), 4);
    if (!sub_0000000142991060((void*)"Example: Long text display", pArg1, 0))
        return sub_0000000142994530();
    static sub_000000014AFBEFA0_Static s_t14AFBEFA0;
    sub_000000014294E2D0((void*)"Printing unusually long amount of text.");
    sub_00000001429510E0((void*)"Test type", &g_000000014AFBEF9C, (void*)"Single call to TextUnformatted()", -1);
    int nLocal2 = sub_000000014298EA10((int*)(&s_t14AFBEFA0));
    int nLocal3 = g_000000014AFBEFB8;
    sub_000000014294E2D0((void*)"Buffer contents: %d lines, %d bytes", nLocal3, nLocal2);
    void* pLocal4;
    if (sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
    {
        sub_00000001429C6D40(&s_t14AFBEFA0);
        g_000000014AFBEFB8 = 0;
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal5;
    if (sub_000000014294EC40((void*)"Add 1000 lines", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
    {
        for (int nLocal6 = 0; nLocal6 < 1000; ++nLocal6)
        {
            sub_000000014299DAA0(&s_t14AFBEFA0, (void*)"%i The quick brown fox jumps over the lazy dog\n", g_000000014AFBEFB8 + nLocal6);
        }
        g_000000014AFBEFB8 += 1000;
    }
    void* pLocal7;
    sub_00000001429946F0((void*)"Log", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f), 0, 0);
    void* pLocal8;
    void* pLocal9;
    Object_1405D9C30 tLocal10;
    void* pLocal11;
    void* pLocal12;
    int nLocal13;
    switch (g_000000014AFBEF9C)
    {
    case 0:
        pLocal12 = sub_0000000142A0F100(&s_t14AFBEFA0);
        pLocal11 = sub_00000001429C6580(&s_t14AFBEFA0);
        sub_000000014294E2A0(pLocal11, pLocal12);
        break;
    case 1:
        sub_0000000142995F60(13, sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f));
        sub_00000001405D94D0(&tLocal10, g_000000014AFBEFB8, -1.0f);
        while (sub_000000014299E300(&tLocal10))
        {
            for (int nLocal14 = tLocal10.n00; nLocal14 < tLocal10.n04; ++nLocal14)
            {
                sub_000000014294E2D0((void*)"%i The quick brown fox jumps over the lazy dog", nLocal14);
            }
        }
        sub_0000000142996030(1);
        sub_00000001405D9C30(&tLocal10);
        break;
        sub_00000001405D9C30(&tLocal10);
    case 2:
        sub_0000000142995F60(13, sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f));
        nLocal13 = 0;
        for (; nLocal13 < g_000000014AFBEFB8; ++nLocal13)
        {
            sub_000000014294E2D0((void*)"%i The quick brown fox jumps over the lazy dog", nLocal13);
        }
        sub_0000000142996030(1);
    }
    sub_00000001429947C0();
    return sub_0000000142994530();
}
