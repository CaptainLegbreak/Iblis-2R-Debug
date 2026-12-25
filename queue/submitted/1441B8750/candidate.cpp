// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B8750;
struct Object_1441B8750_1;
struct Object_1441B8750_2;
struct Object_1441B8750_3;
struct Object_1441B8750_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1324];
    int n1328;                              // 0x1328
};
struct Object_1441B8750_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_1441B8750_1
{
    Object_1441B8750* p00;                  // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x20];
    Object_1441B8750_2* p70;                // 0x70
};
struct Object_1441B8750
{
    char _unk0x00[0x20];
    Object_1441B8750_3* p20;                // 0x20
};

// 0x00000001441B8750
int sub_00000001441B8750(Object_1441B8750_1* pArg1)
{
    Object_1441B8750* pLocal1 = pArg1->p00;
    if (!pArg1->p70)
        return -1;
    if (!pLocal1)
        return -1;
    Object_1441B8750_3* pLocal2 = pLocal1->p20;
    if (!pLocal2)
        return -1;
    int nLocal3 = pLocal2->n1328;
    pArg1->n38 = pLocal2->an00[1] >> nLocal3 + 1;
    pArg1->n1C = pArg1->n38 >> nLocal3;
    pArg1->n20 = -1;
    pArg1->p40 = (void*)-1;
    pArg1->p48 = (void*)-1;
    pArg1->n28 = 0;
    pArg1->p70->p30 = (void*)-1;
    return 0;
}
