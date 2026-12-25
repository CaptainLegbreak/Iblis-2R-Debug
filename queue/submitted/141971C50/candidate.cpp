// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141971C50;
struct Object_141971C50
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};

float sub_000000014040E250(void*);   // 0x000000014040E250

// 0x0000000141971C50
float sub_0000000141971C50(Object_141971C50* pArg1)
{
    sub_000000014040E250(&pArg1->n68);
    return sub_000000014040E250(&pArg1->n38);
}
