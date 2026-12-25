// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298BDB0;
struct Object_14298BDB0_1;
struct Object_14298BDB0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_14298BDB0* p08;                  // 0x08
};
struct Object_14298BDB0
{
    char _unk0x00[0x80];
};

// 0x000000014298BDB0
bool sub_000000014298BDB0(Object_14298BDB0_1* pArg1, Object_14298BDB0* pArg2)
{
    return pArg2 >= pArg1->p08 && pArg2 < &pArg1->p08[pArg1->n00];
}
