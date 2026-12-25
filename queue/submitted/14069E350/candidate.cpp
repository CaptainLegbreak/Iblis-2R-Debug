// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E350;
struct Object_14069E350
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_000000014069EDA0(void*);   // 0x000000014069EDA0

// 0x000000014069E350
void* sub_000000014069E350(Object_14069E350* pArg1)
{
    return sub_000000014069EDA0(&pArg1->n58);
}
