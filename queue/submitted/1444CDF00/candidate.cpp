// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CDF00;
struct Object_1444CDF00_1;
struct Object_1444CF6C0_1;
struct Object_1444CDF00_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x30];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    char _unk0x68[0x4];
    int n6C;                                // 0x6C
    char _unk0x70[0x4];
    int n74;                                // 0x74
    char _unk0x78[0x4];
    int n7C;                                // 0x7C
    char _unk0x80[0x8];
    int n88;                                // 0x88
};
struct Object_1444CDF00
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x41E8];
    int n4524;                              // 0x4524
};
struct Object_1444CF6C0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x45E7];
    int n2D3F8;                             // 0x2D3F8
    int n2D3FC;                             // 0x2D3FC
    char _unk0x2D400[0x3C];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x4];
    int n2D444;                             // 0x2D444
    char _unk0x2D448[0x280];
    int n2D6C8;                             // 0x2D6C8
    char _unk0x2D6CC[0x8475C];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x8FC7];
    int nBADF0;                             // 0xBADF0
    char _unk0xBADF4[0x18C0];
    int nBC6B4;                             // 0xBC6B4
};

void sub_00000001444C9ED0(void*);   // 0x00000001444C9ED0
void sub_00000001444CA350(void*);   // 0x00000001444CA350
void sub_00000001444CF6C0(Object_1444CF6C0_1*, int);   // 0x00000001444CF6C0
int sub_00000001444CFDA0(void*);   // 0x00000001444CFDA0
int sub_00000001444D4270(void*);   // 0x00000001444D4270
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001444D45F0(void*);   // 0x00000001444D45F0

// 0x00000001444CDF00
void sub_00000001444CDF00(Object_1444CF6C0_1* pArg1)
{
    Object_1444CDF00* pLocal1 = (Object_1444CDF00*)(&pArg1->n28E10);
    Object_1444CDF00_1* pLocal2 = (Object_1444CDF00_1*)(&pArg1->nB1E28);
    if (pLocal1->n4524 == 0 || pArg1->nBADF0 & 1 || pLocal2->n74 == 0 || pArg1->n2D3F8 != 0 && 0)
    {
        pLocal1->n338 = 0;
        pLocal2->n7C = pLocal1->n4524 != 0 && pLocal2->n74 == 0 ? 1 : 0;
        pLocal2->n74 = pArg1->n2D3FC;
        pLocal2->n28 = 0x7D0;
        pLocal2->n88 = 0;
    }
    else
        pLocal1->n338 = 1;
    if (pLocal2->n5C == 0)
    {
        if (pArg1->n2D43C == 3)
            sub_00000001444C9ED0(pArg1);
        else
            pLocal2->n6C = (pLocal2->n60 + pLocal2->n64) / 2;
        pLocal2->n5C = pLocal2->n6C;
        if (pLocal2->n5C > pLocal2->n74)
            pLocal2->n5C = pLocal2->n74;
        pArg1->n2D6C8 = 1;
        pLocal2->n20 = 0x7D0;
    }
    if (pArg1->n2D43C == 3)
        sub_00000001444CA350(pArg1);
    sub_00000001444CF6C0(pArg1, pLocal1->n338 == 0 ? sub_00000001444D45F0(pArg1) : sub_00000001444D4270(pArg1));
    if (pArg1->n2D444 == 2)
    {
        pArg1->nBC6B4 = sub_00000001444CFDA0(pArg1);
        return;
    }
    pArg1->nBC6B4 = 0;
}
