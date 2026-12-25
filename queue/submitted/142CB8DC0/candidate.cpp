// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB8DC0;
struct Object_142CB8DC0_1;
struct Object_142CB8DC0
{
    char _unk0x00[0x1A0];
};
struct Object_142CB8DC0_1
{
    char _unk0x00[0x8F10];
    Object_142CB8DC0 at8F10[1];             // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x139E8];
    unsigned char n1CDE0;                   // 0x1CDE0
};
struct ShadowRenderPasses
{
    void CollectDirectionalDrawCalls(void*, void*);   // 0x0000000142F77510
};

// 0x0000000142CB8DC0
void sub_0000000142CB8DC0(Object_142CB8DC0_1** pArg1, void* pArg2)
{
    Object_142CB8DC0* pLocal1 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    ShadowRenderPasses* pLocal2 = (ShadowRenderPasses*)(&(*pArg1)->n1CDE0);
    pLocal2->CollectDirectionalDrawCalls(pLocal1, pArg2);
}
