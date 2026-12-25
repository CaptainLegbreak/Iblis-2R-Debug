// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1433B8A50)(int, int, void*);
struct Object_1433B8A50;
struct Object_1433B8A50
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    char _unk0x30[0x110];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x77];
    void* p1D8;                             // 0x1D8
};

bool sub_00000001433B6E80(void*, void*);   // 0x00000001433B6E80
void sub_00000001433B7DA0(void*);   // 0x00000001433B7DA0
void* sub_00000001433B9E80(void*, void*);   // 0x00000001433B9E80
void* sub_00000001433B9EB0(void*, void*);   // 0x00000001433B9EB0
void sub_00000001433BB020(void*, int);   // 0x00000001433BB020

// 0x00000001433B8A50
unsigned char sub_00000001433B8A50(Object_1433B8A50* pArg1, void* pArg2, int nArg3)
{
    if (pArg1->p1D8)
    {
        Fn_1433B8A50 pLocal1 = (Fn_1433B8A50)sub_00000001433B9E80(&pArg1->p1D8, (void*)"GFSDK_Aftermath_DX12_Initialize");
        pArg1->p28 = sub_00000001433B9EB0(&pArg1->p1D8, (void*)"GFSDK_Aftermath_DX12_CreateContextHandle");
        pArg1->n20 = nArg3;
        int nLocal2 = pLocal1(521, pArg1->n20, pArg2);
        if ((nLocal2 & 0xFFF00000) == 0xBAD00000)
        {
            sub_00000001433BB020(&pArg1->n140, nLocal2);
            sub_00000001433B7DA0(pArg1);
        }
        else
            sub_00000001433B6E80(&pArg1->n160, pArg1);
    }
    return 1;
}
