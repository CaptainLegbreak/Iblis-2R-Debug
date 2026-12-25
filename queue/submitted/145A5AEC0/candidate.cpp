// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5AEC0;
struct Object_145A5AEC0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                      // 0x58
};

void* sub_0000000143834730(void*, void*);   // 0x0000000143834730

// 0x0000000145A5AEC0
void* sub_0000000145A5AEC0(Object_145A5AEC0* pArg1)
{
    return sub_0000000143834730(&pArg1->n28, &pArg1->n58);
}
