// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14405C460;
struct Object_14405C460
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
};

extern char g_00000001489F9388[];   // 0x00000001489F9388
void* sub_000000014405AB10(void*);   // 0x000000014405AB10
void* sub_000000014405AC90(void*, float, float, float);   // 0x000000014405AC90

// 0x000000014405C460
void* sub_000000014405C460(Object_14405C460* pArg1)
{
    sub_000000014405AB10(pArg1);
    pArg1->p00 = g_00000001489F9388;
    void* pLocal1 = &pArg1->n20;
    sub_000000014405AC90(pLocal1, 0.0f, 2e+04f, 5e+03f);
    void* pLocal2 = &pArg1->n58;
    sub_000000014405AC90(pLocal2, 0.0f, 1.0f, 0.1f);
    void* pLocal3 = &pArg1->n90;
    sub_000000014405AC90(pLocal3, 1.0f, 1e+05f, 2e+01f);
    return pArg1;
}
