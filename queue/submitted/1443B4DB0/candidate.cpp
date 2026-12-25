// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B4DB0;
struct Object_1443B4DB0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    long long n18;                          // 0x18
};

// 0x00000001443B4DB0
void* sub_00000001443B4DB0(Object_1443B4DB0* pArg1)
{
    while (pArg1->n0C > 8 && pArg1->n0C < 64)
    {
        pArg1->n0C -= 8;
        --pArg1->n18;
    }
    return (void*)pArg1->n18;
}
