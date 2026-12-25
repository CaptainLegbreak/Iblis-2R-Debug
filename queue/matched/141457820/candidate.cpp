// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141457820;
struct Object_141457820
{
    char _unk0x00[0x13845F];
    unsigned char n13845F;                  // 0x13845F
};

bool sub_00000001411196D0(void*);   // 0x00000001411196D0

// 0x0000000141457820
bool sub_0000000141457820(Object_141457820* pArg1)
{
    return pArg1->n13845F && sub_00000001411196D0(pArg1);
}
