// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F7250;
struct Object_1459F7250
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int* p10;                               // 0x10
};

// 0x00000001459F7250
void sub_00000001459F7250(Object_1459F7250* pArg1)
{
    while (pArg1->n00 > 0 && pArg1->p10[pArg1->n00 - 1] == 0)
    {
        --pArg1->n00;
    }
    if (pArg1->n00 == 0)
        pArg1->n08 = 0;
}
