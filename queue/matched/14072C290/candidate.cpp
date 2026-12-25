// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14072C290;
struct Object_14072C290
{
    char _unk0x00[0x310];
    unsigned char n310;                     // 0x310
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x000000014072C290
void* sub_000000014072C290(Object_14072C290* pArg1, void* pArg2)
{
    return Erase(&pArg1->n310, pArg2);
}
