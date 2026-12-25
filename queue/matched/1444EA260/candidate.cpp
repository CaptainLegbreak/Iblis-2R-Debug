// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444EAE40;
struct Object_1444EA260;
struct Object_1444EA260_1;
struct Object_1444EA260_2;
struct Object_1444EA260_3;
struct Object_1444EA260_4;
struct Object_1444EA260
{
    char _unk0x00[0x2D3D0];
    void* p2D3D0;                       // 0x2D3D0
    char _unk0x2D3D8[0x8];
    int n2D3E0;                         // 0x2D3E0
    char _unk0x2D3E4[0x58];
    int n2D43C;                         // 0x2D43C
    char _unk0x2D440[0x108];
    void* p2D548;                       // 0x2D548
    char _unk0x2D550[0x848D8];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0x73];
    int nB1E9C;                         // 0xB1E9C
    int nB1EA0;                         // 0xB1EA0
    char _unk0xB1EA4[0x52C];
    void* pB23D0;                       // 0xB23D0
    char _unk0xB23D8[0x388];
    unsigned char nB2760;               // 0xB2760
    char _unk0xB2761[0x6BB];
    int nB2E1C;                         // 0xB2E1C
    int nB2E20;                         // 0xB2E20
    int nB2E24;                         // 0xB2E24
    char _unk0xB2E28[0x98D8];
    void* pBC700;                       // 0xBC700
};
struct Object_1444EA260_1
{
    long long _unk0x00[77];
};
struct Object_1444EA260_2
{
    long long _unk0x00[192];
};
struct Object_1444EA260_3
{
    char _unk0x00[0x268];
    int n268;                           // 0x268
    char _unk0x26C[0x24];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x61F];
    void* p8B0;                         // 0x8B0
    char _unk0x8B8[0x68];
    int n920;                           // 0x920
    char _unk0x924[0x4];
    void* p928;                         // 0x928
    void* p930;                         // 0x930
    void* p938;                         // 0x938
    unsigned char n940;                 // 0x940
};
struct Object_1444EA260_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

int sub_00000001444EADA0(void*);   // 0x00000001444EADA0
int sub_00000001444EADF0(void*);   // 0x00000001444EADF0
void* sub_00000001444EAE40(Object_1444EAE40*);   // 0x00000001444EAE40

// 0x00000001444EA260
void sub_00000001444EA260(Object_1444EA260* pArg1)
{
    Object_1444EA260_3* pLocal1 = (Object_1444EA260_3*)sub_00000001444EAE40((Object_1444EAE40*)pArg1);
    int nLocal2 = pArg1->nB1EA0;
    int nLocal3 = pArg1->nB1E9C;
    *(Object_1444EA260_1*)(&pArg1->nB1E28) = *(Object_1444EA260_1*)pLocal1;
    *(Object_1444EA260_2*)(&pArg1->nB2760) = *(Object_1444EA260_2*)(&pLocal1->n290);
    pArg1->p2D3D0 = (void*)(long long)pLocal1->n268;
    pArg1->p2D548 = pLocal1->p8B0;
    if (sub_00000001444EADF0(pArg1) && pLocal1->n940 > 0)
    {
        pArg1->n2D3E0 = pLocal1->n940;
    }
    if (pArg1->nB2E24 > 1 || (pArg1->nB2E20 > 1 && !sub_00000001444EADA0(pArg1)))
    {
        pArg1->nB1EA0 = nLocal2;
        pArg1->nB1E9C = nLocal3;
    }
    if (pArg1->n2D43C == 3 && pArg1->nB2E20 > 1 && !pArg1->nB2E1C)
    {
        Object_1444EA260_4* pLocal4 = (Object_1444EA260_4*)pArg1->pB23D0;
        void* pLocal5 = pLocal4->p20;
        void* pLocal6 = pLocal4->p28;
        void* pLocal7 = pArg1->pBC700;
        pLocal4->p20 = pLocal1->p928;
        pLocal1->p928 = pLocal5;
        pLocal4->p28 = pLocal1->p930;
        pLocal1->p930 = pLocal6;
        pArg1->pBC700 = pLocal1->p938;
        pLocal1->p938 = pLocal7;
        pLocal4->n08 = pLocal1->n920;
    }
}
