// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A18D50;
struct Object_141A18D50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x5F];
    long long n78;                          // 0x78
    long long n80;                          // 0x80
};

int sub_0000000141A17420(void*, void*);   // 0x0000000141A17420
void sub_0000000141A187E0(void*, unsigned char);   // 0x0000000141A187E0

// 0x0000000141A18D50
int sub_0000000141A18D50(Object_141A18D50* pArg1)
{
    void* pLocal1 = &pArg1->n18;
    int nLocal2 = sub_0000000141A17420(pLocal1, pArg1->p08);
    if (nLocal2 != 0)
        return nLocal2;
    void* pLocal3 = &pArg1->n18;
    sub_0000000141A187E0(pLocal3, pArg1->n78 > 0 && pArg1->n80 <= 0 ? true : false);
    return 0;
}
