// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE610;
struct Object_1412CE610
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
    unsigned char n60;                      // 0x60
};

float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_000000014101E4E0(void*);   // 0x000000014101E4E0

// 0x00000001412CE610
float sub_00000001412CE610(Object_1412CE610* pArg1)
{
    sub_000000014101E4E0(&pArg1->n60);
    return sub_0000000140572060(&pArg1->n08);
}
