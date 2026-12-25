// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B7810;
struct Object_1415B7810
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

void sub_00000001415B7540(void*);   // 0x00000001415B7540

// 0x00000001415B7810
void sub_00000001415B7810(Object_1415B7810* pArg1, void* pArg2)
{
    pArg1->p88 = pArg2;
    sub_00000001415B7540(pArg1);
}
