// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143170610;
struct Object_143170610_1;
struct Object_143170610
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x194];
    int n1F0;                           // 0x1F0
};
struct Object_143170610_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x194];
    int n1F0;                           // 0x1F0
};


// 0x0000000143170610
bool sub_0000000143170610(Object_143170610* pArg1, Object_143170610_1* pArg2)
{
    return pArg1->n58 == pArg2->n58 && pArg1->n1F0 == pArg2->n1F0;
}
