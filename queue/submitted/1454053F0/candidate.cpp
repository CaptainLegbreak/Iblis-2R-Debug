// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1454053F0;
struct Object_1454053F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int an30[1];                            // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3];
    unsigned char n74;                      // 0x74
    char _unk0x75[0x3];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0

// 0x00000001454053F0
void sub_00000001454053F0(Object_1454053F0* pArg1, Object_1454053F0* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_0000000140867AD0(&pArg1->n38, &pArg2->n38);
        sub_0000000140867AD0(&pArg1->n3C, &pArg2->n3C);
        sub_0000000140867AD0(&pArg1->n40, &pArg2->n40);
        sub_0000000140867AD0(&pArg1->n44, &pArg2->n44);
        sub_0000000143BCCCF0(&pArg1->n48, &pArg2->n48);
        sub_0000000143BCCCF0(&pArg1->n50, &pArg2->n50);
        sub_0000000143BCCCF0(&pArg1->n58, &pArg2->n58);
        sub_0000000143BCCCF0(&pArg1->n60, &pArg2->n60);
        sub_0000000140867AD0(&pArg1->n70, &pArg2->n70);
        sub_00000001403390D0(&pArg1->n68, &pArg2->n68);
        sub_0000000140867AD0(&pArg1->n74, &pArg2->n74);
        sub_00000001403390D0(&pArg1->n78, &pArg2->n78);
        sub_0000000140638A30(&pArg1->n80, &pArg2->n80);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020(pLocal1, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
