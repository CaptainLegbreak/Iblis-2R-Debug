// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140915950;
struct Object_140915950
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};

// 0x0000000140915950
void sub_0000000140915950(Object_140915950* pArg1, void* pArg2)
{
    if (!pArg1)
        return;
    Object_140915950* pLocal1 = pArg1;
    pLocal1->p80 = pArg2;
}
