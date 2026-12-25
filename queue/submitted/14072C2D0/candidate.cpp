// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14072C2D0;
struct Object_14072C2D0
{
    char _unk0x00[0xB08];
    unsigned char nB08;                     // 0xB08
};

void* Erase(void*, void*);   // 0x00000001403BFE60

// 0x000000014072C2D0
void* sub_000000014072C2D0(Object_14072C2D0* pArg1, void* pArg2)
{
    return Erase(&pArg1->nB08, pArg2);
}
