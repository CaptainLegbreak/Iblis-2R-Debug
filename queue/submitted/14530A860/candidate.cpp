// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530A860;
struct Object_14530A860
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

extern char g_00000001493C9B10[];   // 0x00000001493C9B10
void* sub_00000001451680C0(void*);   // 0x00000001451680C0
void* sub_000000014517A5B0(void*, void*);   // 0x000000014517A5B0
void* sub_000000014530A370(void*, void*, void*);   // 0x000000014530A370

// 0x000000014530A860
void* sub_000000014530A860(Object_14530A860* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001451680C0(pArg1);
    pArg1->p00 = g_00000001493C9B10;
    void* pLocal1 = &pArg1->n08;
    sub_000000014517A5B0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n18;
    sub_000000014530A370(pLocal2, pArg3, nullptr);
    return pArg1;
}
