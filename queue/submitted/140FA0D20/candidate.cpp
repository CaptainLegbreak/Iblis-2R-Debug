// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA0D20;
struct Object_140FA0D20
{
    char _unk0x00[0x248];
    int n248;                               // 0x248
};

void* sub_00000001407BC9C0(void*, int);   // 0x00000001407BC9C0

// 0x0000000140FA0D20
void* sub_0000000140FA0D20(Object_140FA0D20* pArg1)
{
    return sub_00000001407BC9C0(pArg1, pArg1->n248);
}
