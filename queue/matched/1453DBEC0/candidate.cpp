// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453DBEC0;
struct Object_1453DBEC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int an30[1];                            // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
};

void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_0000000140867AD0(void*, void*);   // 0x0000000140867AD0

// 0x00000001453DBEC0
void sub_00000001453DBEC0(Object_1453DBEC0* pArg1, Object_1453DBEC0* pArg2)
{
    if (pArg2 != pArg1)
    {
        sub_0000000140638A30(&pArg1->n38, &pArg2->n38);
        sub_0000000140638A30(&pArg1->n39, &pArg2->n39);
        sub_0000000140867AD0(&pArg1->an30[0], &pArg2->an30[0]);
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020(pLocal1, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
