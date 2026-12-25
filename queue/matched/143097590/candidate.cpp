// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143097590;
struct Object_143097590
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};


// 0x0000000143097590
bool sub_0000000143097590(Object_143097590* pArg1)
{
    return (unsigned long long)pArg1->n10 >= 28 && pArg1->n10 <= pArg1->n14 && pArg1->n14 <= pArg1->n18;
}
