// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434FD370;
struct Object_1434FD370
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x2];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x14];
    unsigned short n28;                 // 0x28
};


// 0x00000001434FD370
unsigned long long sub_00000001434FD370(Object_1434FD370* pArg1)
{
    return pArg1->n0C > 0 ? (unsigned long long)(unsigned int)pArg1->n28 << 32 | (unsigned long long)pArg1->n10 : (unsigned long long)pArg1->n10;
}
