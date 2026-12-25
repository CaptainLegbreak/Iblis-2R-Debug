// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024F40;
struct Object_141024F40
{
    char _unk0x00[0x13D020];
    unsigned char n13D020;                  // 0x13D020
};

void* sub_0000000141017CC0(void*, void*);   // 0x0000000141017CC0

// 0x0000000141024F40
void* sub_0000000141024F40(Object_141024F40* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n13D020;
    return sub_0000000141017CC0(pLocal1, pArg2);
}
