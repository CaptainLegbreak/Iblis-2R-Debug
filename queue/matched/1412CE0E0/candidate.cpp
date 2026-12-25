// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CE0E0;
struct Object_1412CE0E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x58];
    unsigned char nC1;                      // 0xC1
    char _unk0xC2[0x6];
    unsigned char nC8;                      // 0xC8
};

float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_000000014101E4E0(void*);   // 0x000000014101E4E0
void sub_00000001412C7850(void*);   // 0x00000001412C7850

// 0x00000001412CE0E0
float sub_00000001412CE0E0(Object_1412CE0E0* pArg1)
{
    sub_000000014101E4E0(&pArg1->nC8);
    sub_00000001412C7850(&pArg1->nC1);
    sub_0000000140572060(&pArg1->n68);
    return sub_0000000140572060(&pArg1->n08);
}
