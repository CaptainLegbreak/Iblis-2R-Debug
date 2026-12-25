// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145232400;
struct Object_145232400_1;
struct Object_145232400_2;
struct Object_145232400_3;
struct Object_145232400_3
{
    char _unk0x00[0x10];
};
struct Object_145232400_2
{
    char _unk0x00[0x10];
};
struct Object_145232400_1
{
    char _unk0x00[0x38];
};
struct Object_145232400
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x18];
    void* p48;                              // 0x48
    char _unk0x50[0x180];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x3F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x5F];
    unsigned char n270;                     // 0x270
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0_Arg(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014511D670(void*);   // 0x000000014511D670
void* sub_000000014523BB30(void*, void*);   // 0x000000014523BB30
void* sub_0000000145245BF0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145245BF0
void* sub_00000001452487D0(void*, void*);   // 0x00000001452487D0
void* sub_0000000145248FC0(void*, void*, void*, void*);   // 0x0000000145248FC0
void sub_000000014524D500(void*);   // 0x000000014524D500
void sub_000000014524EFE0(void*);   // 0x000000014524EFE0
void sub_000000014524F220(void*);   // 0x000000014524F220
void* sub_000000014525C250(void*, void*, void*);   // 0x000000014525C250

// 0x0000000145232400
void sub_0000000145232400(Object_145232400* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001452487D0(&pLocal1, pArg1);
    Object_145232400_1 tLocal2;
    void* pLocal3 = sub_0000000145248FC0(&tLocal2, &pLocal1, pArg1, pArg3);
    void* pLocal4 = pArg1->p48;
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0_Arg(&tLocal5, (void const*)"udp-proxy", (unsigned long long)sub_0000000140335370(&nLocal6));
    Object_145232400_2 tLocal7;
    void* pLocal8 = sub_000000014525C250(pLocal4, &tLocal7, &tLocal5);
    void* pLocal9 = sub_000000014511D670(&pArg1->n1D0);
    void* pLocal10 = pArg1->p28;
    Object_145232400_3 tLocal11;
    sub_000000014523BB30(&pArg1->n270, sub_0000000145245BF0(&tLocal11, &pArg1->n210, pLocal10, pLocal9, pArg2, pLocal8, pLocal3, &pLocal1));
    sub_000000014524EFE0(&tLocal11);
    sub_000000014524F220(&tLocal7);
    FreeBuffer(tLocal5);
    sub_000000014524D500(&tLocal2);
}
