// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443E6CE0;
struct Object_1443E6CE0_1;
struct Object_1443E6CE0_2;
struct Object_1443E6CE0_2
{
    char _unk0x00[0x58];
};
struct Object_1443E6CE0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    int n30;                                // 0x30
    char _unk0x34[0x4];
};
struct Object_1443E6CE0_1
{
    char _unk0x00[0x748];
    Object_1443E6CE0_2 at748[1];            // 0x748
    char _unk0x7A0[0x1140];
    Object_1443E6CE0 at18E0[1];             // 0x18E0
    char _unk0x1918[0x5E8];
    int n1F00;                              // 0x1F00
    char _unk0x1F04[0x24];
    long long n1F28;                        // 0x1F28
    char _unk0x1F30[0x434];
    int n2364;                              // 0x2364
    int n2368;                              // 0x2368
};

void sub_00000001443B4490(void*, void*, int, int, void*, int, unsigned char);   // 0x00000001443B4490
int sub_00000001443E6C70(void*, void*);   // 0x00000001443E6C70
void sub_00000001444A1EA0(void*, int);   // 0x00000001444A1EA0

// 0x00000001443E6CE0
int sub_00000001443E6CE0(Object_1443E6CE0_1* pArg1, int nArg2, int* pArg3, int* pArg4, int* pArg5, int* pArg6)
{
    Object_1443E6CE0* pLocal1 = &pArg1->at18E0[nArg2];
    Object_1443E6CE0_2* pLocal2 = &pArg1->at748[nArg2];
    int nLocal3 = pArg1->n1F00;
    long long nLocal4 = (long long)pLocal1->n20 + pArg1->n1F28;
    int nLocal5 = 0x7FFFFFFF;
    unsigned char* pLocal6 = (unsigned char*)(nLocal4 - (long long)nLocal3);
    void* pLocal7 = (void*)(nLocal4 - 1);
    unsigned char nLocal8 = pLocal6[-1];
    for (int nLocal9 = 0; nLocal9 <= 3; ++nLocal9)
    {
        int nLocal10 = pArg4[nLocal9];
        sub_00000001443B4490(pLocal6, pLocal7, nLocal3, nLocal9, pLocal1->p10, 16, nLocal8);
        int nLocal11 = sub_00000001443E6C70(pLocal2, pLocal1);
        int nLocal12 = (nLocal10 * pArg1->n2368 + 128 >> 8) + pArg1->n2364 * nLocal11;
        if (nLocal12 < nLocal5)
        {
            *pArg5 = nLocal10;
            *pArg6 = nLocal11;
            nLocal5 = nLocal12;
            *pArg3 = nLocal9;
        }
    }
    pLocal1->n30 = *pArg3;
    sub_00000001444A1EA0(pArg1, nArg2);
    return nLocal5;
}
