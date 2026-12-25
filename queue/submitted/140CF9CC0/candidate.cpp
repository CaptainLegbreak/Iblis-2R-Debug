// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CF9CC0;
struct Object_140CF9CC0_1;
struct Object_140CF9CC0
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_140CF9CC0_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};


// 0x0000000140CF9CC0
bool sub_0000000140CF9CC0(void* pArg1, Object_140CF9CC0* pArg2, Object_140CF9CC0_1* pArg3)
{
    return pArg2->n0A != pArg3->n0A ? pArg2->n0A < pArg3->n0A : pArg2->n08 < pArg3->n08;
}
