// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298CC10;
struct Object_14298CC10
{
    char _unk0x00[0x58];
    unsigned short* p58;                    // 0x58
};

// 0x000000014298CC10
void sub_000000014298CC10(Object_14298CC10* pArg1, unsigned short nArg2)
{
    *pArg1->p58 = nArg2;
    ++pArg1->p58;
}
