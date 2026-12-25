// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142974540;
struct Object_142974540
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x13];
    float f3C;                              // 0x3C
};

float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
float sub_000000014298C6D0(void*);   // 0x000000014298C6D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142974540
float sub_0000000142974540(Object_142974540* pArg1, float fArg2)
{
    fArg2 = sub_000000014295EC60(fArg2, pArg1->f3C - sub_000000014298C6D0(&pArg1->n28));
    return sub_000000014295ECB0(fArg2, 0.0f);
}
