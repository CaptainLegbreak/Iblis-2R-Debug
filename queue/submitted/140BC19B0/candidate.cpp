// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC19B0;
struct Object_140BC19B0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x117];
    unsigned char n158;                     // 0x158
};

void sub_0000000140BC1920(void*);   // 0x0000000140BC1920
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940

// 0x0000000140BC19B0
void sub_0000000140BC19B0(Object_140BC19B0* pArg1)
{
    sub_0000000140BC1940(&pArg1->n158);
    sub_0000000140BC1920(&pArg1->n40);
}
