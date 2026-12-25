// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405C550;
struct Object_14405C550
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
};

extern char g_00000001489F93A8[];   // 0x00000001489F93A8
void* sub_000000014405AB50(void*);   // 0x000000014405AB50
void* sub_000000014405AC90(void*, float, float, float);   // 0x000000014405AC90

// 0x000000014405C550
void* sub_000000014405C550(Object_14405C550* pArg1)
{
    sub_000000014405AB50(pArg1);
    pArg1->p00 = g_00000001489F93A8;
    void* pLocal1 = &pArg1->n20;
    sub_000000014405AC90(pLocal1, 2e+01f, 2.2e+04f, 8e+03f);
    void* pLocal2 = &pArg1->n58;
    sub_000000014405AC90(pLocal2, 0.2f, 5.0f, 1.0f);
    void* pLocal3 = &pArg1->n90;
    sub_000000014405AC90(pLocal3, 0.05f, 3.0f, 1.0f);
    return pArg1;
}
