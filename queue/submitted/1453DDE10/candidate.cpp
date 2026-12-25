// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453DDE10;
struct Object_1453DDE10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int an30[1];                            // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};

void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BFE610(void*, void*);   // 0x0000000143BFE610
void sub_00000001453DFEB0(void*, void*);   // 0x00000001453DFEB0

// 0x00000001453DDE10
void sub_00000001453DDE10(Object_1453DDE10* pArg1, Object_1453DDE10* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_00000001404421C0(&pArg1->n48, &pArg2->n48);
        void* pLocal1 = &pArg1->n38;
        sub_0000000143BFE610(pLocal1, &pArg2->n38);
        void* pLocal2 = &pArg1->n50;
        sub_0000000143BFE610(pLocal2, &pArg2->n50);
        sub_0000000140638A30(&pArg1->n4C, &pArg2->n4C);
        sub_00000001404421C0(&pArg1->n68, &pArg2->n68);
        sub_00000001453DFEB0(&pArg1->n60, &pArg2->n60);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal3 = &pArg1->n08;
        sub_00000001403B8020(pLocal3, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
