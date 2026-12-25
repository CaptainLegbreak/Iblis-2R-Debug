// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140914A40;
struct Object_140914A40
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

// 0x0000000140914A40
void sub_0000000140914A40(Object_140914A40* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    Object_140914A40* pLocal1 = pArg1;
    pLocal1->n20 = nArg2;
}
