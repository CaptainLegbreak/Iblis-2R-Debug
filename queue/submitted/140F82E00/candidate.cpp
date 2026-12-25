// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F82E00;
struct Object_140F82E00
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000140F7E0D0(void*, int);   // 0x0000000140F7E0D0

// 0x0000000140F82E00
bool sub_0000000140F82E00(Object_140F82E00* pArg1)
{
    return sub_0000000140F7E0D0(&pArg1->n00, 5);
}
