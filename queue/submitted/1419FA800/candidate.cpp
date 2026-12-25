// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FA800;
struct Object_1419FA800
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0

// 0x00000001419FA800
bool sub_00000001419FA800(Object_1419FA800* pArg1)
{
    return sub_000000014039A0F0(&pArg1->n08) > nullptr;
}
