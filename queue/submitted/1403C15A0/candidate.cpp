// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C15A0;
struct Object_1403C15A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

// 0x00000001403C15A0
int sub_00000001403C15A0(Object_1403C15A0* pArg1)
{
    return pArg1->n08 - pArg1->n00;
}
