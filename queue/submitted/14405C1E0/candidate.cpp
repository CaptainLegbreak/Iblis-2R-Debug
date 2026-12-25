// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405C1E0;
struct Object_14405C1E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
};

extern char g_00000001489F9368[];   // 0x00000001489F9368
void* sub_000000014405AAD0(void*);   // 0x000000014405AAD0
void* sub_000000014405AC90(void*, float, float, float);   // 0x000000014405AC90

// 0x000000014405C1E0
void* sub_000000014405C1E0(Object_14405C1E0* pArg1)
{
    sub_000000014405AAD0(pArg1);
    pArg1->p00 = g_00000001489F9368;
    void* pLocal1 = &pArg1->n20;
    sub_000000014405AC90(pLocal1, 0.0f, 1.0f, 0.45f);
    void* pLocal2 = &pArg1->n58;
    sub_000000014405AC90(pLocal2, 0.0f, 1.0f, 0.55f);
    void* pLocal3 = &pArg1->n90;
    sub_000000014405AC90(pLocal3, 0.01f, 1.0f, 1.0f);
    void* pLocal4 = &pArg1->nC8;
    sub_000000014405AC90(pLocal4, 0.0f, 2e+01f, 0.1f);
    return pArg1;
}
