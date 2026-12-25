// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E5F00;
struct Object_1404E5F00
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

void sub_00000001404E5E80(void*);   // 0x00000001404E5E80

// 0x00000001404E5F00
void sub_00000001404E5F00(Object_1404E5F00* pArg1, int nArg2)
{
    sub_00000001404E5E80(pArg1);
    pArg1->n2C = nArg2;
}
