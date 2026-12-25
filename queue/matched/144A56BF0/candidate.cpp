// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A56BF0;
struct Object_144A56BF0_1;
struct Object_144A56BF0_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_144A56BF0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void* sub_0000000144A56C90(void*, void*);   // 0x0000000144A56C90

// 0x0000000144A56BF0
void* sub_0000000144A56BF0(Object_144A56BF0* pArg1, Object_144A56BF0_1* pArg2)
{
    sub_0000000144A56C90(pArg1, pArg2);
    pArg1->n58 = pArg2->n58;
    return pArg1;
}
