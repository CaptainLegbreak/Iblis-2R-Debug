// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443BB110;
struct Object_1443BB110_1;
struct Object_1443BB110_2;
struct Object_1443BB110_3;
struct Object_1443BB110_3
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x100];
    unsigned char n460;                     // 0x460
};
struct Object_1443BB110_2
{
    unsigned long long an00[1];             // 0x00
    char _unk0x08[0x18];
    unsigned long long an20[1];             // 0x20
    char _unk0x28[0x18];
    unsigned long long n40;                 // 0x40
    char _unk0x48[0x12];
    unsigned char an5A[1];                  // 0x5A
};
struct Object_1443BB110_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct Object_1443BB110
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

extern char g_0000000149CB1BF0[];   // 0x0000000149CB1BF0
extern char g_0000000149CB1C90[];   // 0x0000000149CB1C90
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001443BE060(int, void*, int, int, int, int, int, void*, void*);   // 0x00000001443BE060
void sub_00000001443BE850(void*, int, int, int, int, int, void*, void*);   // 0x00000001443BE850

// 0x00000001443BB110
void sub_00000001443BB110(Object_1443BB110_3* pArg1, Object_1443BB110_1* pArg2, int nArg3, Object_1443BB110_2* pArg4)
{
    Object_1443BB110* pLocal1 = (Object_1443BB110*)(&pArg2->n10);
    long long nLocal2 = pLocal1->n00;
    unsigned long long nLocal3 = pArg4->an00[2];
    unsigned long long nLocal4 = pArg4->an00[1];
    unsigned long long nLocal5 = pArg4->an00[0];
    unsigned long long nLocal6 = pArg4->n40;
    (void)(pArg2->n08 == 0 && pArg2->n0C == 0 || (_wassert((wchar_t const*)g_0000000149CB1C90, (wchar_t const*)g_0000000149CB1BF0, 0x4DF), 0));
    int nLocal7 = 0;
    for (; nLocal7 < 8 && nArg3 + nLocal7 < pArg1->n35C; nLocal7 += 2)
    {
        sub_00000001443BE060(pArg2->n08, (void*)pLocal1->n00, pLocal1->n08, (int)nLocal3, (int)nLocal4, (int)nLocal5, (int)nLocal6, &pArg1->n460, &pArg4->an5A[nLocal7 << 3]);
        pLocal1->n00 = (long long)(pLocal1->n08 * 16) + pLocal1->n00;
        nLocal3 >>= 16;
        nLocal4 >>= 16;
        nLocal5 >>= 16;
        nLocal6 >>= 16;
    }
    pLocal1->n00 = nLocal2;
    nLocal3 = pArg4->an20[2];
    nLocal4 = pArg4->an20[1];
    nLocal5 = pArg4->an20[0];
    nLocal6 = pArg4->n40;
    nLocal7 = 0;
    for (; nLocal7 < 8 && nArg3 + nLocal7 < pArg1->n35C; ++nLocal7)
    {
        int nLocal8;
        int nLocal9;
        int nLocal10;
        if (!(nArg3 + nLocal7))
        {
            nLocal8 = 0;
            nLocal9 = 0;
            nLocal10 = 0;
        }
        else
        {
            nLocal8 = (int)(nLocal3 & 0xFF);
            nLocal9 = (int)(nLocal4 & 0xFF);
            nLocal10 = (int)(nLocal5 & 0xFF);
        }
        sub_00000001443BE850((void*)pLocal1->n00, pLocal1->n08, nLocal8, nLocal9, nLocal10, (int)(nLocal6 & 0xFF), &pArg1->n460, &pArg4->an5A[nLocal7 << 3]);
        pLocal1->n00 = (long long)(pLocal1->n08 << 3) + pLocal1->n00;
        nLocal3 >>= 8;
        nLocal4 >>= 8;
        nLocal5 >>= 8;
        nLocal6 >>= 8;
    }
}
