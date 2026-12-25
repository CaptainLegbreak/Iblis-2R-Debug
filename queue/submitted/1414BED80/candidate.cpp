// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414BED80;
struct Object_1414BED80_1;
struct Object_1414BED80_1
{
    void* _unk0x00[2];
};
struct Object_1414BED80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0

// 0x00000001414BED80
void* sub_00000001414BED80(Object_1414BED80* pArg1)
{
    sub_00000001404EDCB0(&pArg1->n00);
    Object_1414BED80_1 tLocal1;
    *pArg1 = *(Object_1414BED80*)sub_00000001403EF270(&tLocal1);
    return pArg1;
}
