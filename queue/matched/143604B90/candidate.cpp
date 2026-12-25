// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143604B90;
struct Object_143604B90
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x25];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
};

bool sub_000000014360F310(void*);   // 0x000000014360F310
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
void sub_00000001437ADE10(void*);   // 0x00000001437ADE10

// 0x0000000143604B90
void sub_0000000143604B90(Object_143604B90* pArg1)
{
    sub_00000001437AC730(&pArg1->n38);
    if (sub_000000014360F310(&pArg1->n48))
    {
        sub_00000001437AC7B0(&pArg1->n38);
        return;
    }
    pArg1->n12 = 1;
    sub_00000001437AC7B0(&pArg1->n38);
    sub_00000001437ADE10(&pArg1->n40);
}
