// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F86F0;
struct Object_1408F86F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                     // 0x128
};

void sub_00000001403D5000(void*);   // 0x00000001403D5000
float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_00000001408F8670(void*);   // 0x00000001408F8670
void sub_00000001408F8690(void*);   // 0x00000001408F8690
void sub_00000001408F86D0(void*);   // 0x00000001408F86D0

// 0x00000001408F86F0
void sub_00000001408F86F0(Object_1408F86F0* pArg1)
{
    sub_00000001408F86D0(&pArg1->n128);
    sub_00000001403D5000(&pArg1->n100);
    sub_0000000140572060(&pArg1->nA8);
    sub_0000000140572060(&pArg1->n50);
    sub_00000001408F8690(&pArg1->n28);
    sub_00000001408F8670(&pArg1->n08);
}
