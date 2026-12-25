// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14182C490;
struct Object_14182C490
{
    unsigned char n00;                      // 0x00
};

bool bcAtomicCompareExchangeStrong(void*, void*, void*, int, int);   // 0x0000000140343890

// 0x000000014182C490
bool sub_000000014182C490(Object_14182C490* pArg1, int nArg2, int nArg3)
{
    return bcAtomicCompareExchangeStrong(&pArg1->n00, &nArg2, &nArg3, 0, 5);
}
