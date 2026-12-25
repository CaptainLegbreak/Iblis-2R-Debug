// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14559EF20;
struct Object_14559EF20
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
    char _unk0x71[0x3];
    unsigned char n74;                      // 0x74
};

void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0
void sub_00000001455A75A0(void*, void*);   // 0x00000001455A75A0
void sub_00000001455A75D0(void*, void*);   // 0x00000001455A75D0

// 0x000000014559EF20
void sub_000000014559EF20(Object_14559EF20* pArg1, Object_14559EF20* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_00000001403390D0(&pArg1->n38, &pArg2->n38);
        void* pLocal1 = &pArg1->n40;
        sub_00000001455A75D0(pLocal1, &pArg2->n40);
        void* pLocal2 = &pArg1->n58;
        sub_00000001455A75A0(pLocal2, &pArg2->n58);
        sub_0000000140638A30(&pArg1->n70, &pArg2->n70);
        sub_0000000140867AD0(&pArg1->n74, &pArg2->n74);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal3 = &pArg1->n08;
        sub_00000001403B8020(pLocal3, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
