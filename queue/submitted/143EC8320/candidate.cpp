// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F997B0;
struct Object_143EC8320;
struct Object_143EC8320
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
};

void* sub_0000000141A1A5D0(void*);   // 0x0000000141A1A5D0
unsigned char sub_0000000143F997B0(Object_143F997B0*, void*, unsigned char, void*);   // 0x0000000143F997B0

// 0x0000000143EC8320
unsigned char sub_0000000143EC8320(Object_143EC8320* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141A1A5D0(pArg1->p48);
    void* pLocal2 = &pArg1->n50;
    return sub_0000000143F997B0((Object_143F997B0*)pLocal2, pLocal1, 1, pArg2);
}
