// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337D730;
struct Object_14337D730
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};

extern char g_00000001481A7D50[];   // 0x00000001481A7D50
namespace pmRenderPipeline { 
void* pmRenderPipeline(void*);   // 0x00000001432E7650
}

// 0x000000014337D730
void* sub_000000014337D730(Object_14337D730* pArg1)
{
    pmRenderPipeline::pmRenderPipeline(pArg1);
    pArg1->p00 = g_00000001481A7D50;
    pArg1->p10 = 0;
    pArg1->p20 = 0;
    pArg1->n28 = 0;
    return pArg1;
}
