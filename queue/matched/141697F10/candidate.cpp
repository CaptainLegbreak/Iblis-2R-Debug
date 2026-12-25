// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141697F10;
struct Object_141697F10
{
    char _unk0x00[0x6BC];
    int n6BC;                           // 0x6BC
    int n6C0;                           // 0x6C0
    int n6C4;                           // 0x6C4
};


// 0x0000000141697F10
float sub_0000000141697F10(Object_141697F10* pArg1)
{
    return (float)(pArg1->n6C4 - pArg1->n6BC) / (float)(pArg1->n6C0 - pArg1->n6BC);
}
