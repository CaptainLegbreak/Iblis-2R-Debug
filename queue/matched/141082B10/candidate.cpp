// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141082B10;
struct Object_141082B10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406EF100(void*, void*);   // 0x00000001406EF100
void* sub_00000001406EFB80(void*);   // 0x00000001406EFB80
void* sub_0000000141082AB0(void*, unsigned char, void*);   // 0x0000000141082AB0
void* sub_000000014108BC90(void*);   // 0x000000014108BC90

// 0x0000000141082B10
void* sub_0000000141082B10(Object_141082B10* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014108BC90(pArg4);
    unsigned char nLocal2;
    unsigned char nLocal3 = nLocal2;
    sub_0000000141082AB0(pArg1, nLocal3, pLocal1);
    void* pLocal4 = &pArg1->n10;
    sub_00000001406EF100(pLocal4, sub_00000001406EFB80(pArg3));
    return pArg1;
}
