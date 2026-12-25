// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169D700;
struct Object_14169D700
{
    char _unk0x00[0x3C70];
    unsigned char n3C70;                    // 0x3C70
};

void* sub_000000014169F6C0(void*);   // 0x000000014169F6C0

// 0x000000014169D700
void* sub_000000014169D700(Object_14169D700* pArg1)
{
    return sub_000000014169F6C0(&pArg1->n3C70);
}
