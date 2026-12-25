// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414B6700;
struct Object_1414B6700_1;
struct Object_1414B6700_1
{
    float f00;                              // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
};
struct Object_1414B6700
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001411229B0(void*);   // 0x00000001411229B0
void* sub_00000001414D6B70(void*, void*);   // 0x00000001414D6B70

// 0x00000001414B6700
void* sub_00000001414B6700(Object_1414B6700* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1414B6700_1 tLocal2;
    tLocal2.f00 = 1e+01f;
    tLocal2.n04 = 0;
    sub_00000001414D6B70(pLocal1, &tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001411229B0(&pArg1->n48);
}
