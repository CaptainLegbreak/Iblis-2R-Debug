// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B35660;
struct Object_140B35660
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};

bool sub_0000000140A45250(void*);   // 0x0000000140A45250

// 0x0000000140B35660
bool sub_0000000140B35660(void* pArg1, Object_140B35660* pArg2)
{
    return pArg2 && sub_0000000140A45250(&pArg2->n2C) ? 0 : 1;
}
