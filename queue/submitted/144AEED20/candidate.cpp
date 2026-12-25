// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AEED20;
struct Object_144AEED20_1;
struct Object_144AEED20
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7F];
    unsigned int nA8;                   // 0xA8
};
struct Object_144AEED20_1
{
    void* p00;                          // 0x00
};

bool sub_0000000144AF0A90(void*, void*, void*, void*);   // 0x0000000144AF0A90

// 0x0000000144AEED20
int sub_0000000144AEED20(Object_144AEED20* pArg1, void* pArg2, void* pArg3, Object_144AEED20_1* pArg4)
{
    if (pArg3 > (void*)(unsigned long long)pArg1->nA8)
    {
        pArg3 = (void*)(unsigned long long)pArg1->nA8;
    }
    if (!sub_0000000144AF0A90(pArg1, pArg2, pArg3, &pArg1->n28))
    {
        return 1;
    }
    pArg4->p00 = pArg3;
    return 0;
}
