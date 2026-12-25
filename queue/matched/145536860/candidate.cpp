// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145536860;
struct Object_145536860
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
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};

void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_0000000143BCCCF0(void*, void*);   // 0x0000000143BCCCF0
void sub_0000000145539190(void*, void*);   // 0x0000000145539190

// 0x0000000145536860
void sub_0000000145536860(Object_145536860* pArg1, Object_145536860* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_0000000143BCCCF0(&pArg1->n38, &pArg2->n38);
        void* pLocal1 = &pArg1->n40;
        sub_0000000145539190(pLocal1, &pArg2->n40);
        void* pLocal2 = &pArg1->n58;
        sub_0000000145539190(pLocal2, &pArg2->n58);
        sub_0000000143BCCCF0(&pArg1->n70, &pArg2->n70);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal3 = &pArg1->n08;
        sub_00000001403B8020(pLocal3, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
