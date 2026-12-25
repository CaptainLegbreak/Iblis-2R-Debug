// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8AC90;
struct Object_142E8AC90_1;
struct Object_142E8AC90_2;
struct Object_142E8AC90_2
{
    char _unk0x00[0xC];
};
struct Object_142E8AC90_1
{
    int n00;                                // 0x00
    Object_142E8AC90_2 t04;                 // 0x04
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_142E8AC90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142E8AC90_2 t08;                 // 0x08
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void* sub_0000000142A84900(void*, int);   // 0x0000000142A84900
void sub_0000000142E9FC30(void*, int);   // 0x0000000142E9FC30
void* sub_0000000142EA36E0(void*, void*);   // 0x0000000142EA36E0

// 0x0000000142E8AC90
void sub_0000000142E8AC90(void* pArg1, int* pArg2, Object_142E8AC90_1* pArg3)
{
    Object_142E8AC90* pLocal1 = (Object_142E8AC90*)sub_0000000142A84900(pArg1, *pArg2);
    sub_0000000142EA36E0(&pLocal1->n00, &pArg3->n18);
    pLocal1->t08 = pArg3->t04;
    pLocal1->n14 = pArg3->n00;
    pLocal1->n18 = pArg3->n10;
    sub_0000000142E9FC30(pArg1, *pArg2);
}
