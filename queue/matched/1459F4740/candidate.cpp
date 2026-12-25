// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F4740;
struct Object_1459F4740
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};

void sub_00000001459F46B0(void*);   // 0x00000001459F46B0

// 0x00000001459F4740
void sub_00000001459F4740(Object_1459F4740* pArg1, int nArg2)
{
    sub_00000001459F46B0(pArg1);
    pArg1->p10[0] = nArg2 & 0xFFFFFFF;
    pArg1->n00 = pArg1->p10[0] != 0 ? 1 : 0;
}
