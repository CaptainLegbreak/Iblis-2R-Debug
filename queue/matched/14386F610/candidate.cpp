// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14386F610;
struct Object_14386F610
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    float a98[64];
    float a198[1];
};

extern char g_0000000148345570[];   // 0x0000000148345570
void* sub_0000000143917480(void*);   // 0x0000000143917480
void sub_00000001439175A0(void*);   // 0x00000001439175A0
void* sub_0000000143917660(void*);   // 0x0000000143917660

// 0x000000014386F610
void* sub_000000014386F610(Object_14386F610* pArg1, float fArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7)
{
    pArg1->p00 = g_0000000148345570;
    pArg1->f08 = fArg2;
    pArg1->n0C = nArg6;
    pArg1->n10 = nArg7;
    pArg1->p18 = pArg5;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    sub_00000001439175A0(&pArg1->n28);
    sub_0000000143917660(&pArg1->n48);
    sub_0000000143917480(&pArg1->n68);
    pArg1->p88 = pArg3;
    pArg1->p90 = pArg4;
    int aLocal4[] = { 16, 11, 10, 16, 24, 40, 51, 61, 12, 12, 14, 19, 26, 58, 60, 55, 14, 13, 16, 24, 40, 57, 69, 56, 14, 17, 22, 29, 51, 87, 80, 62, 18, 22, 37, 56, 68, 109, 103, 77, 24, 35, 55, 64, 81, 104, 113, 92, 49, 64, 78, 87, 103, 121, 120, 101, 72, 92, 95, 98, 112, 100, 103, 99 };
    int nLocal1 = 10;
    int aLocal5[] = { 17, 18, 24, 47, 99, 99, 99, 99, 18, 21, 26, 66, 99, 99, 99, 99, 24, 26, 56, 99, 99, 99, 99, 99, 47, 66, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99, 99 };
    int nLocal2 = 17;
    int nLocal3 = 0;
    for (; nLocal3 < 64; ++nLocal3)
    {
        pArg1->a98[nLocal3] = (float)aLocal4[nLocal3] / (float)nLocal1;
        pArg1->a198[nLocal3] = (float)aLocal5[nLocal3] / (float)nLocal2;
    }
    if (0.0f > pArg1->f08)
    {
        fArg2 = 0.0f;
    }
    return pArg1;
}
