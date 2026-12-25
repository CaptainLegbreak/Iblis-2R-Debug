// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143DAA560;
struct Object_143DAA560_1;
struct Object_143DAA560_2;
struct Object_14487E6B0;
struct Object_1448B3BA0;
struct Object_143DAA560_2
{
    char _unk0x00[0x120];
};
struct Object_143DAA560_1
{
    char _unk0x00[0x60];
};
struct Object_143DAA560
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_14487E6B0
{
    char _unk0x00[0x50CAE8];
    unsigned char n50CAE8;                  // 0x50CAE8
    char _unk0x50CAE9[0x4F];
    unsigned char n50CB38;                  // 0x50CB38
    char _unk0x50CB39[0x57];
    unsigned char n50CB90;                  // 0x50CB90
    char _unk0x50CB91[0x57];
    unsigned char n50CBE8;                  // 0x50CBE8
    char _unk0x50CBE9[0x7];
    unsigned char n50CBF0;                  // 0x50CBF0
    char _unk0x50CBF1[0x7];
    unsigned char n50CBF8;                  // 0x50CBF8
    char _unk0x50CBF9[0x2F];
    int n50CC28;                            // 0x50CC28
    char _unk0x50CC2C[0x3C];
    unsigned char n50CC68;                  // 0x50CC68
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014110C030(void*, void*);   // 0x000000014110C030
int sub_000000014197C4A0();   // 0x000000014197C4A0
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void sub_0000000143CAD2D0(void*);   // 0x0000000143CAD2D0
void* sub_0000000143D13510(void*, void*);   // 0x0000000143D13510
bool sub_0000000143DAED80(void*, void*);   // 0x0000000143DAED80
void* sub_0000000143DB7880(void*, int, int, void*);   // 0x0000000143DB7880
float sub_0000000143DB85D0(void*);   // 0x0000000143DB85D0
void sub_0000000143DB9C60(void*, void*);   // 0x0000000143DB9C60
void* sub_000000014487E6B0(Object_14487E6B0*);   // 0x000000014487E6B0
void* sub_000000014488C140(void*, unsigned char);   // 0x000000014488C140
void sub_00000001448B3BA0(Object_1448B3BA0*);   // 0x00000001448B3BA0

// 0x0000000143DAA560
void sub_0000000143DAA560(Object_14487E6B0* pArg1, int nArg2, Buffer* pArg3)
{
    if (nArg2 == 0)
    {
        sub_00000001448B3BA0((Object_1448B3BA0*)sub_000000014487E6B0(pArg1));
        Object_143DAA560 tLocal1 = {};
        Object_143DAA560_1 tLocal2;
        sub_0000000143D13510(&pArg1->n50CB90, sub_000000014488C140(&tLocal2, tLocal1.n00));
        sub_0000000143CAD2D0(&tLocal2);
        if (sub_000000014197C4A0() == 2)
            sub_0000000140387B90((LootFilterString*)(&pArg1->n50CB38), (void*)"STEA");
        else if (sub_000000014197C4A0() == 3)
            sub_0000000140387B90((LootFilterString*)(&pArg1->n50CB38), (void*)"UBI");
        sub_0000000140387B90((LootFilterString*)(&pArg1->n50CAE8), (void*)"OSI");
        sub_0000000142A21ED0(&pArg1->n50CBF8, -3);
    }
    else
    {
        pArg1->n50CC28 = nArg2;
        sub_0000000142A21ED0(&pArg1->n50CBF8, 6);
        sub_0000000142A21ED0(&pArg1->n50CBE8, -1);
        sub_000000014110C030(&pArg1->n50CBF0, nullptr);
        if (sub_0000000143DAED80(&pArg1->n50CC68, nullptr))
        {
            Buffer tLocal3;
            unsigned char nLocal4;
            sub_00000001403353E0(&tLocal3, (void const*)"Failed to generate token", (unsigned long long)sub_0000000140335370(&nLocal4));
            Object_143DAA560_2 tLocal5;
            sub_0000000143DB7880(&tLocal5, 1, 0, &tLocal3);
            FreeBuffer(tLocal3);
            void* pLocal6 = &pArg1->n50CC68;
            sub_0000000143DB9C60(pLocal6, &tLocal5);
            sub_0000000143DB85D0(&tLocal5);
        }
    }
    FreeBuffer(*pArg3);
}
