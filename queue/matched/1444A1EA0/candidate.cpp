// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1444A1EA0)(void*, void*, int);
typedef void (*Fn_1444A1EA0_1)(void*, void*);
typedef void (*Fn_1444A1EA0_2)(void*, void*, int, void*, int);
typedef void (*Fn_1444A1EA0_3)(short, void*, int, void*, int);
struct Object_1444A1EA0;
struct Object_1444A1EA0_1;
struct Object_1444A1EA0_2;
struct Object_1444A1EA0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x48];
};
struct Object_1444A1EA0
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    char* p28;                              // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x4];
};
struct Object_1444A1EA0_1
{
    char _unk0x00[0x748];
    Object_1444A1EA0_2 at748[1];            // 0x748
    char _unk0x7A0[0x1140];
    Object_1444A1EA0 at18E0[1];             // 0x18E0
    char _unk0x1918[0x5E8];
    int n1F00;                              // 0x1F00
    char _unk0x1F04[0x24];
    long long n1F28;                        // 0x1F28
    char _unk0x1F30[0x6840];
    Fn_1444A1EA0 p8770;                     // 0x8770
    char _unk0x8778[0x10];
    Fn_1444A1EA0_1 p8788;                   // 0x8788
};

extern Fn_1444A1EA0_2 g_000000014B8A1718;   // 0x000000014B8A1718
extern Fn_1444A1EA0_3 g_000000014B8A17E8;   // 0x000000014B8A17E8
void sub_00000001443B4490(void*, void*, int, int, void*, int, unsigned char);   // 0x00000001443B4490
void sub_00000001443CF7B0(void*, void*, int);   // 0x00000001443CF7B0

// 0x00000001444A1EA0
void sub_00000001444A1EA0(Object_1444A1EA0_1* pArg1, int nArg2)
{
    Object_1444A1EA0* pLocal1 = &pArg1->at18E0[nArg2];
    Object_1444A1EA0_2* pLocal2 = &pArg1->at748[nArg2];
    int nLocal3 = pArg1->n1F00;
    long long nLocal4 = (long long)pLocal1->n20 + pArg1->n1F28;
    unsigned char* pLocal5 = (unsigned char*)(nLocal4 - (long long)nLocal3);
    void* pLocal6 = (void*)(nLocal4 - 1);
    unsigned char nLocal7 = pLocal5[-1];
    sub_00000001443B4490(pLocal5, pLocal6, nLocal3, pLocal1->n30, pLocal1->p10, 16, nLocal7);
    sub_00000001443CF7B0(pLocal2, pLocal1, 16);
    pArg1->p8770(pLocal2->p00, pLocal2->p08, 32);
    pArg1->p8788(pLocal2, pLocal1);
    if (*pLocal1->p28 > 1)
    {
        g_000000014B8A1718(pLocal1->p08, pLocal1->p10, 16, (void*)nLocal4, nLocal3);
        return;
    }
    g_000000014B8A17E8(pLocal1->p08[0], pLocal1->p10, 16, (void*)nLocal4, nLocal3);
}
