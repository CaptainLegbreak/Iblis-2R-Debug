// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405C090;
struct Object_14405C090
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

extern char g_00000001489F93C8[];   // 0x00000001489F93C8
void* sub_000000014405AB90(void*);   // 0x000000014405AB90
void* sub_000000014405AC90(void*, float, float, float);   // 0x000000014405AC90

// 0x000000014405C090
void* sub_000000014405C090(Object_14405C090* pArg1)
{
    sub_000000014405AB90(pArg1);
    pArg1->p00 = g_00000001489F93C8;
    void* pLocal1 = &pArg1->n20;
    sub_000000014405AC90(pLocal1, -6e+01f, 0.0f, 0.0f);
    void* pLocal2 = &pArg1->n58;
    sub_000000014405AC90(pLocal2, 1e+01f, 2e+02f, 5e+01f);
    void* pLocal3 = &pArg1->n90;
    sub_000000014405AC90(pLocal3, 2e+01f, 1e+03f, 5e+01f);
    void* pLocal4 = &pArg1->nC8;
    sub_000000014405AC90(pLocal4, 0.0f, 3e+01f, 0.0f);
    return pArg1;
}
