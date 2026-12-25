// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144EBAC50;
struct Object_144EBAC50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_000000014571AFF0(void*);   // 0x000000014571AFF0

// 0x0000000144EBAC50
bool sub_0000000144EBAC50(Object_144EBAC50* pArg1)
{
    if (!sub_000000014571AFF0(&pArg1->n08))
        return false;
    return true;
}
