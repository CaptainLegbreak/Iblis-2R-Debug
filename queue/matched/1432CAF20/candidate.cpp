// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CAF20;
struct Object_1432CAF20
{
    char _unk0x00[0x1C8];
    unsigned char n1C8;                     // 0x1C8
};

void sub_00000001432CAE90(void*);   // 0x00000001432CAE90

// 0x00000001432CAF20
void sub_00000001432CAF20(Object_1432CAF20* pArg1)
{
    sub_00000001432CAE90(&pArg1->n1C8);
}
