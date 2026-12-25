// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098AAA0;
struct Object_14098AAA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
};

float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_000000014098AA00(void*);   // 0x000000014098AA00

// 0x000000014098AAA0
float sub_000000014098AAA0(Object_14098AAA0* pArg1)
{
    sub_000000014098AA00(&pArg1->n38);
    return sub_00000001403D4E00(&pArg1->n00);
}
