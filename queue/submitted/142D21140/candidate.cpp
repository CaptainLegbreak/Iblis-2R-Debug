// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D3B690;
struct Object_142D3B690_1;
struct Object_142D21140;
struct Object_142D21140_1;
struct Object_142D21140
{
    char _unk0x00[0x1928];
    unsigned char n1928;                // 0x1928
};
struct Object_142D21140_1
{
    char _unk0x00[0x1928];
    unsigned char n1928;                // 0x1928
};

void* sub_0000000142D3B690(Object_142D3B690*, Object_142D3B690_1*);   // 0x0000000142D3B690

// 0x0000000142D21140
void* sub_0000000142D21140(Object_142D21140_1* pArg1, void* pArg2, Object_142D21140* pArg3)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142D21140*)(&pArg3->n1928), pArg1 = (Object_142D21140_1*)(&pArg1->n1928))
    {
        sub_0000000142D3B690((Object_142D3B690*)pArg3, (Object_142D3B690_1*)pArg1);
    }
    return pArg3;
}
