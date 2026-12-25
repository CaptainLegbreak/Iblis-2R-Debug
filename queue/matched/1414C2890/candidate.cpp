// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C2890;
struct Object_1414C2890_1;
struct Object_1414C2890_2;
struct Object_1414C2890_2
{
    char _unk0x00[0x4];
};
struct Object_1414C2890_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1414C2890_2 t10;                 // 0x10
};
struct Object_1414C2890
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Object_1414C2890_2 t10;                 // 0x10
};

void* sub_00000001414C1D20(void*, void*);   // 0x00000001414C1D20

// 0x00000001414C2890
void* sub_00000001414C2890(Object_1414C2890* pArg1, Object_1414C2890_1* pArg2)
{
    Object_1414C2890* pLocal1 = pArg1;
    sub_00000001414C1D20(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->t10 = pArg2->t10;
    return pArg1;
}
