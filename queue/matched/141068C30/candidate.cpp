// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141068C30;
struct Object_141068C30_1;
struct Object_141068C30_2;
struct Object_141068C30_3;
struct Object_141068C30_4;
struct Object_141068C30_5;
struct Object_141068C30_6;
struct Object_141068C30_6
{
    char _unk0x00[0xC];
};
struct Object_141068C30_5
{
    char _unk0x00[0x1E8];
};
struct Object_141068C30_4
{
    char _unk0x00[0x1E8];
};
struct Object_141068C30_3
{
    char _unk0x00[0xD8];
};
struct Object_141068C30_2
{
    char _unk0x00[0xD8];
};
struct Object_141068C30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    Object_141068C30_3 at38[1];             // 0x38
    char _unk0x110[0x7DB8];
    Object_141068C30_5 at7EC8[1];           // 0x7EC8
    char _unk0x80B0[0x7A00];
    unsigned char nFAB0;                    // 0xFAB0
    char _unk0xFAB1[0x187];
    void* pFC38;                            // 0xFC38
    void* pFC40;                            // 0xFC40
    Object_141068C30_6 atFC48[1];           // 0xFC48
};
struct Object_141068C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    Object_141068C30_2 at38[1];             // 0x38
    char _unk0x110[0x7DB8];
    Object_141068C30_4 at7EC8[1];           // 0x7EC8
    char _unk0x80B0[0x7A00];
    unsigned char nFAB0;                    // 0xFAB0
    char _unk0xFAB1[0x187];
    void* pFC38;                            // 0xFC38
    void* pFC40;                            // 0xFC40
    Object_141068C30_6 atFC48[1];           // 0xFC48
};

void* sub_00000001410681E0(void*, void*);   // 0x00000001410681E0
void* sub_0000000141068430(void*, void*);   // 0x0000000141068430
void* sub_0000000141068FE0(void*, void*);   // 0x0000000141068FE0
void* sub_00000001410690C0(void*, void*);   // 0x00000001410690C0
void* sub_0000000141069160(void*, void*);   // 0x0000000141069160

// 0x0000000141068C30
void* sub_0000000141068C30(Object_141068C30* pArg1, Object_141068C30_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    sub_00000001410690C0(&pArg1->n08, &pArg2->n08);
    sub_0000000141068430(&pArg1->n28, &pArg2->n28);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 150; ++nLocal1)
    {
        sub_0000000141068FE0(&pArg1->at38[nLocal1], &pArg2->at38[nLocal1]);
    }
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < 65; ++nLocal2)
    {
        sub_0000000141069160(&pArg1->at7EC8[nLocal2], &pArg2->at7EC8[nLocal2]);
    }
    sub_00000001410681E0(&pArg1->nFAB0, &pArg2->nFAB0);
    pArg1->pFC38 = pArg2->pFC38;
    pArg1->pFC40 = pArg2->pFC40;
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < 65; ++nLocal3)
    {
        pArg1->atFC48[nLocal3] = pArg2->atFC48[nLocal3];
    }
    return pArg1;
}
