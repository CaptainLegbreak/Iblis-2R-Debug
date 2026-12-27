// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432EEF50;
struct Object_1432EEF50_1;
struct Object_1432EEF50_2;
struct Object_1432FA6E0;
struct Object_1432FA720;
struct Object_1432EEF50_2
{
    char _unk0x00[0x8];
    Object_1432FA6E0* p08;                  // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1432EEF50_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432EEF50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};
struct Object_1432FA6E0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432FA6E0(Object_1432FA6E0*);   // 0x00000001432FA6E0
void* sub_00000001432FA720(Object_1432FA720*);   // 0x00000001432FA720
void* sub_00000001433030A0(void*);   // 0x00000001433030A0
void* sub_0000000143323350(void*, void*);   // 0x0000000143323350
// iblis: differs the types here are placeholders, and the code is the same

namespace pm_dx11 { namespace Device { void* CreateComputePipeline(Object_1432EEF50_1* pArg1, Object_14101D360* pArg2, Object_1432EEF50_2* desc, Object_1432EEF50** outPipeline); } }

// 0x00000001432EEF50
void* pm_dx11::Device::CreateComputePipeline(Object_1432EEF50_1* pArg1, Object_14101D360* pArg2, Object_1432EEF50_2* desc, Object_1432EEF50** outPipeline)
{
    Object_1432EEF50* pipeline = (Object_1432EEF50*)sub_00000001433030A0(pArg1->p10);
    pipeline->p10 = sub_00000001432FA720((Object_1432FA720*)sub_00000001432FA6E0(desc->p08));
    if (desc->p08)
    {
        Object_1432FA6E0* computeShader = desc->p08;
        pipeline->p20 = computeShader->p18;
        pipeline->p18 = computeShader->p20;
    }
    sub_0000000143323350(&pipeline->n30, &desc->n10);
    *outPipeline = pipeline;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
