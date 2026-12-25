// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A1C250;
struct Object_145A1C250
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
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x3];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0
void sub_0000000143C22C70(void*, void*);   // 0x0000000143C22C70

// 0x0000000145A1C250
void sub_0000000145A1C250(Object_145A1C250* pArg1, Object_145A1C250* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_0000000143BCCCF0(&pArg1->n38, &pArg2->n38);
        sub_0000000143BCCCF0(&pArg1->n40, &pArg2->n40);
        sub_0000000143BCCCF0(&pArg1->n48, &pArg2->n48);
        sub_0000000143BCCCF0(&pArg1->n50, &pArg2->n50);
        sub_00000001403390D0(&pArg1->n58, &pArg2->n58);
        sub_0000000140867AD0(&pArg1->nA0, &pArg2->nA0);
        sub_0000000143BCCCF0(&pArg1->n60, &pArg2->n60);
        void* pLocal1 = &pArg1->n68;
        sub_0000000143C22C70(pLocal1, &pArg2->n68);
        void* pLocal2 = &pArg1->n80;
        sub_0000000143C22C70(pLocal2, &pArg2->n80);
        sub_0000000143BCCCF0(&pArg1->n98, &pArg2->n98);
        void* pLocal3 = &pArg1->nA8;
        sub_0000000143C22C70(pLocal3, &pArg2->nA8);
        void* pLocal4 = &pArg1->nC0;
        sub_0000000143C22C70(pLocal4, &pArg2->nC0);
        void* pLocal5 = &pArg1->nD8;
        sub_0000000143C22C70(pLocal5, &pArg2->nD8);
        sub_0000000143BCCCF0(&pArg1->nF0, &pArg2->nF0);
        sub_0000000140867AD0(&pArg1->nA4, &pArg2->nA4);
        sub_0000000143BCCCF0(&pArg1->nF8, &pArg2->nF8);
        void* pLocal6 = &pArg1->n100;
        sub_0000000143C22C70(pLocal6, &pArg2->n100);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal7 = &pArg1->n08;
        sub_00000001403B8020(pLocal7, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
