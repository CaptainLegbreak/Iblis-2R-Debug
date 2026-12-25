// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1454C3960;
struct Object_1454C3960
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int an30[1];                            // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x3];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    unsigned char n5C;                      // 0x5C
    unsigned char n5D;                      // 0x5D
    unsigned char n5E;                      // 0x5E
    char _unk0x5F[0x1];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0

// 0x00000001454C3960
void sub_00000001454C3960(Object_1454C3960* pArg1, Object_1454C3960* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_00000001403390D0(&pArg1->n38, &pArg2->n38);
        sub_0000000143BCCCF0(&pArg1->n40, &pArg2->n40);
        sub_0000000143BCCCF0(&pArg1->n48, &pArg2->n48);
        sub_0000000140867AD0(&pArg1->n50, &pArg2->n50);
        sub_0000000140867AD0(&pArg1->n54, &pArg2->n54);
        sub_0000000140638A30(&pArg1->n5C, &pArg2->n5C);
        sub_0000000140867AD0(&pArg1->n58, &pArg2->n58);
        sub_0000000140638A30(&pArg1->n5D, &pArg2->n5D);
        sub_0000000140867AD0(&pArg1->n68, &pArg2->n68);
        sub_0000000140638A30(&pArg1->n5E, &pArg2->n5E);
        sub_0000000143BCCCF0(&pArg1->n60, &pArg2->n60);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020(pLocal1, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
