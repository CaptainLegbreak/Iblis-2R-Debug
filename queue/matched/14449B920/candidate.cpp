// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14449B920)(void*, int, void*, int);
struct Object_14449B920;
struct Object_14449B920_1;
struct Object_14449B920_2;
struct Object_14449B920_3;
struct Object_14449B920_4;
struct Object_14449B920_5;
struct Object_14449B920_6;
struct Object_14449B920_7;
struct Object_14449B920_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14449B920_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14449B920_5
{
    char _unk0x00[0x10];
};
struct Object_14449B920_4
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x24];
    long long n38;                          // 0x38
    char _unk0x40[0x50];
};
struct Object_14449B920_3
{
    char _unk0x00[0x780];
    Object_14449B920_4 at780[1];            // 0x780
    char _unk0x810[0x1C0];
    int n9D0;                               // 0x9D0
    char _unk0x9D4[0x1E0];
    int nBB4;                               // 0xBB4
    int nBB8;                               // 0xBB8
};
struct Object_14449B920_2
{
    char _unk0x00[0xEA8];
    long long nEA8;                         // 0xEA8
    Object_14449B920_6* pEB0;               // 0xEB0
    Object_14449B920_7* pEB8;               // 0xEB8
    char _unk0xEC0[0x50];
    int nF10;                               // 0xF10
    int nF14;                               // 0xF14
};
struct Object_14449B920_1
{
    char _unk0x00[0x12000];
    unsigned char n12000;                   // 0x12000
    char _unk0x12001[0x879F];
    unsigned char n1A7A0;                   // 0x1A7A0
};
struct Object_14449B920
{
    char _unk0x00[0x640];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x9AF];
    int nFF0;                               // 0xFF0
    char _unk0xFF4[0x24];
    Object_14449B920_5* p1018;              // 0x1018
    char _unk0x1020[0x60];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x12EF];
    unsigned int* p2370;                    // 0x2370
};

extern Fn_14449B920 g_000000014B8A1800;   // 0x000000014B8A1800
void sub_00000001443B2AB0(void*, void*, void*, void*);   // 0x00000001443B2AB0
int sub_000000014449B800(void*, void*, int, int);   // 0x000000014449B800
void sub_000000014449B8A0(void*, void*);   // 0x000000014449B8A0

// 0x000000014449B920
void sub_000000014449B920(Object_14449B920_1* pArg1)
{
    Object_14449B920* pLocal1 = (Object_14449B920*)(&pArg1->n12000);
    Object_14449B920_2* pLocal2 = (Object_14449B920_2*)(&pLocal1->n1080);
    Object_14449B920_3* pLocal3 = (Object_14449B920_3*)(&pArg1->n1A7A0);
    Object_14449B920_4* pLocal4 = &pLocal3->at780[pLocal3->n9D0];
    int nLocal5 = pLocal4->n10;
    long long nLocal6 = 0;
    for (int nLocal7 = 0; nLocal7 < pLocal3->nBB4; ++nLocal7)
    {
        pLocal2->nF10 = nLocal7 != 0 ? 1 : 0;
        int nLocal8 = nLocal7 * nLocal5 * 16;
        for (int nLocal9 = 0; nLocal9 < pLocal3->nBB8; ++nLocal9)
        {
            pLocal2->nEA8 = (long long)nLocal8 + pLocal4->n38;
            pLocal2->nF14 = nLocal9 != 0 ? 1 : 0;
            nLocal8 += 16;
            g_000000014B8A1800(pLocal1->p1018, pLocal1->nFF0, &pLocal1->n640, 16);
            unsigned int nLocal10 = sub_000000014449B800(pArg1, pLocal1, nLocal7, nLocal9);
            nLocal6 = nLocal6 + (unsigned long long)nLocal10;
            *pLocal1->p2370 = nLocal10;
            ++pLocal1->p2370;
            ++pLocal1->p1018;
        }
        pLocal1->p1018 = (Object_14449B920_5*)((long long)(pLocal1->nFF0 * 16 - pLocal3->nBB8 * 16) + (long long)pLocal1->p1018);
        sub_00000001443B2AB0(pLocal4, (void*)(pLocal2->nEA8 + 16), &pLocal2->pEB0->n08, &pLocal2->pEB8->n08);
    }
    sub_000000014449B8A0(pArg1, (void*)nLocal6);
}
