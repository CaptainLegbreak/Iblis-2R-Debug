// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143418510)(void*);
struct Object_143418510;
struct Object_143418510_1;
struct Object_143418510_1
{
    char _unk0x00[0x40];
    Fn_143418510 p40;                       // 0x40
};
struct Object_143418510
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    Object_143418510_1* p38;                // 0x38
};

// 0x0000000143418510
int sub_0000000143418510(Object_143418510* pArg1)
{
    if (pArg1->n28 <= pArg1->n1C)
        return (long long)pArg1->n28 + pArg1->n20;
    else
        return pArg1->p38->p40(pArg1);
}
