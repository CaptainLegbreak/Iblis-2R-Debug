// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317B170;
struct Object_14317B170
{
    char _unk0x00[0x1B08];
    unsigned char n1B08;                    // 0x1B08
};

bool sub_0000000142EB93D0(void*, int);   // 0x0000000142EB93D0

// 0x000000014317B170
bool sub_000000014317B170(Object_14317B170* pArg1)
{
    void* pLocal1 = &pArg1->n1B08;
    return sub_0000000142EB93D0(pLocal1, 2);
}
