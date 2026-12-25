// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F86850;
struct Object_140F86850
{
    char _unk0x00[0x188];
    unsigned char n188;                     // 0x188
};

float sub_000000014033A5D0(void*);   // 0x000000014033A5D0
void* sub_0000000140F82630(void*, void*);   // 0x0000000140F82630

// 0x0000000140F86850
float sub_0000000140F86850(Object_140F86850* pArg1, void* pArg2)
{
    sub_0000000140F82630(&pArg1->n188, pArg2);
    return sub_000000014033A5D0(pArg2);
}
