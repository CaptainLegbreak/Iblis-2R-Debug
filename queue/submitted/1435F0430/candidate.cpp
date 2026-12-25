// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F0430;
struct Object_1435F0430
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};

void sub_00000001435EFCA0(void*, unsigned int);   // 0x00000001435EFCA0

// 0x00000001435F0430
void sub_00000001435F0430(Object_1435F0430* pArg1, int nArg2)
{
    sub_00000001435EFCA0(pArg1, pArg1->n14 + nArg2);
    pArg1->n14 += nArg2;
}
