// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA4730;
struct Object_142FA4730
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
void* sub_000000014107A2A0(void*, void*);   // 0x000000014107A2A0

// 0x0000000142FA4730
void sub_0000000142FA4730(Object_142FA4730* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    void* pLocal1 = &pArg1->nE0;
    sub_000000014107A2A0(pLocal1, pArg2);
    sub_0000000141066CA0(pArg2);
}
