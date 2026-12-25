// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101BFC0;
struct Object_14101BFC0_1;
struct Object_14101BFC0_1
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_14101BFC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14101BFC0_1 t10;                 // 0x10
    void* p1C;                              // 0x1C
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
#pragma pack(pop)

extern void* g_0000000145DC4268;   // 0x0000000145DC4268
extern void* g_0000000145DC4318;   // 0x0000000145DC4318
extern Object_14101BFC0_1 g_0000000145DC5238;   // 0x0000000145DC5238
void* sub_000000014101A680(void*);   // 0x000000014101A680

// 0x000000014101BFC0
void* sub_000000014101BFC0(Object_14101BFC0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = g_0000000145DC4268;
    pArg1->t10 = g_0000000145DC5238;
    pArg1->p1C = g_0000000145DC4318;
    sub_000000014101A680(&pArg1->n28);
    return pArg1;
}
