// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14118F3B0;
struct Object_14118F3B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014118F320(void*, unsigned char, void*, void*);   // 0x000000014118F320
void* sub_0000000141196CE0(void*, void*);   // 0x0000000141196CE0
void* sub_0000000141245460(void*);   // 0x0000000141245460
void* sub_0000000141245470(void*);   // 0x0000000141245470
void* sub_00000001412459D0(void*);   // 0x00000001412459D0

// 0x000000014118F3B0
void* sub_000000014118F3B0(Object_14118F3B0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_00000001412459D0(pArg5);
    void* pLocal2 = sub_0000000141245460(pArg4);
    unsigned char nLocal3;
    unsigned char nLocal4 = nLocal3;
    unsigned char nLocal5 = nLocal4;
    sub_000000014118F320(pArg1, nLocal5, pLocal2, pLocal1);
    void* pLocal6 = &pArg1->n20;
    sub_0000000141196CE0(pLocal6, sub_0000000141245470(pArg3));
    return pArg1;
}
