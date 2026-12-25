// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040CB00;
struct Object_14040CB00
{
    char _unk0x00[0x5E0];
    unsigned char n5E0;                     // 0x5E0
};

void* sub_000000014040F240(void*);   // 0x000000014040F240

// 0x000000014040CB00
void* sub_000000014040CB00(Object_14040CB00* pArg1)
{
    return sub_000000014040F240(&pArg1->n5E0);
}
