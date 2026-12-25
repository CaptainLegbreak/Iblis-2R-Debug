// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A05D30;
struct Object_145A05D30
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
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000140382480(void*, void*);   // 0x0000000140382480
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0
void sub_0000000145A0D720(void*, void*);   // 0x0000000145A0D720
void sub_0000000145A0D790(void*, void*);   // 0x0000000145A0D790
void sub_0000000145A0D800(void*, void*);   // 0x0000000145A0D800
void sub_0000000145A0D950(void*, void*);   // 0x0000000145A0D950
void sub_0000000145A0D9C0(void*, void*);   // 0x0000000145A0D9C0
void sub_0000000145A0DA30(void*, void*);   // 0x0000000145A0DA30

// 0x0000000145A05D30
void sub_0000000145A05D30(Object_145A05D30* pArg1, Object_145A05D30* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_0000000145A0D800(&pArg1->n38, &pArg2->n38);
        sub_00000001403390D0(&pArg1->n40, &pArg2->n40);
        sub_0000000140382480(&pArg1->n48, &pArg2->n48);
        sub_0000000145A0D720(&pArg1->n50, &pArg2->n50);
        sub_0000000145A0D950(&pArg1->n58, &pArg2->n58);
        sub_0000000143BCCCF0(&pArg1->n60, &pArg2->n60);
        sub_0000000140867AD0(&pArg1->nA0, &pArg2->nA0);
        sub_00000001403390D0(&pArg1->n68, &pArg2->n68);
        sub_00000001403390D0(&pArg1->n70, &pArg2->n70);
        sub_0000000143BCCCF0(&pArg1->n78, &pArg2->n78);
        sub_0000000145A0D790(&pArg1->n80, &pArg2->n80);
        sub_0000000145A0D790(&pArg1->n88, &pArg2->n88);
        sub_0000000145A0DA30(&pArg1->n90, &pArg2->n90);
        sub_0000000145A0D9C0(&pArg1->n98, &pArg2->n98);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020(pLocal1, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
