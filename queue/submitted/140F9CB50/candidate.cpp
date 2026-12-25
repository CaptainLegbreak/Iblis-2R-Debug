// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F9CB50;
struct Object_140F9CB50
{
    char _unk0x00[0x6E8];
    unsigned char n6E8;                     // 0x6E8
};

void* sub_0000000140FA09E0(void*);   // 0x0000000140FA09E0

// 0x0000000140F9CB50
void* sub_0000000140F9CB50(Object_140F9CB50* pArg1)
{
    return sub_0000000140FA09E0(&pArg1->n6E8);
}
