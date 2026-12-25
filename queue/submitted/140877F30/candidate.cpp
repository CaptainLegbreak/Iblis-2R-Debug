// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140877F30;
struct Object_140877F30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
};

float sub_0000000140572060(void*);   // 0x0000000140572060
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0

// 0x0000000140877F30
float sub_0000000140877F30(Object_140877F30* pArg1)
{
    sub_0000000140877DB0(&pArg1->n68);
    return sub_0000000140572060(&pArg1->n10);
}
