// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB2030;
struct Object_142CB2030_1;
struct Object_142CB2030_2;
struct UIRenderPass;
struct UIStencilPass;
struct Object_142CB2030_2
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x67];
};
struct Object_142CB2030_1
{
    char _unk0x00[0x8F10];
    Object_142CB2030_2 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x18D58];
    unsigned char n22150;                   // 0x22150
    char _unk0x22151[0x1EF];
    unsigned char n22340;                   // 0x22340
    char _unk0x22341[0x15CE7];
    unsigned char n38028;                   // 0x38028
};
struct Object_142CB2030
{
    void* _unk0x00[2];
};
struct UIRenderPass
{
    void Render(void*, void*);   // 0x000000014302EFC0
};
struct UIStencilPass
{
    void Render(void*);   // 0x0000000143139580
};

extern char g_00000001479BE8E0[];   // 0x00000001479BE8E0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142B86D80(void*, void*);   // 0x0000000142B86D80

// 0x0000000142CB2030
void sub_0000000142CB2030(Object_142CB2030_1** pArg1, void** pArg2)
{
    Object_142CB2030 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479BE8E0, 1);
    UIRenderPass* pLocal2 = (UIRenderPass*)(&(*pArg1)->n22150);
    pLocal2->Render(&(*pArg1)->n38028, pArg2);
    Object_142CB2030_2* pLocal3 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    if (pLocal3->n138)
    {
        Object_142CB2030_1* pLocal4 = *pArg1;
        sub_0000000142B86D80(pLocal4, *pArg2);
        UIStencilPass* pLocal5 = (UIStencilPass*)(&(*pArg1)->n22340);
        pLocal5->Render(pArg2);
    }
    sub_000000014033AAB0(&tLocal1);
}
