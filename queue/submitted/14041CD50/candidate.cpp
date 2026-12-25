// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041CD50;
struct Object_14041CD50
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014041B0D0(void*);   // 0x000000014041B0D0

// 0x000000014041CD50
void* sub_000000014041CD50(Object_14041CD50** pArg1)
{
    return sub_000000014041B0D0(&(*pArg1)->n20);
}
