// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337CC20;
struct Object_14337CC20
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
};

extern char g_00000001481A7D10[];   // 0x00000001481A7D10
namespace pmComputePipeline { 
void pmComputePipeline(void*);   // 0x00000001432E73B0
}

// 0x000000014337CC20
void* sub_000000014337CC20(Object_14337CC20* pArg1)
{
    pmComputePipeline::pmComputePipeline(pArg1);
    pArg1->p00 = g_00000001481A7D10;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->n20 = 0;
    return pArg1;
}
