// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F46D0;
namespace pm_dx11 { struct StaticSampler; }
struct Object_1432F46D0_2;
namespace pm_dx11 { struct Device; }
namespace pm_dx11 {
struct Device
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
}
struct Object_1432F46D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
namespace pm_dx11 {
struct StaticSampler
{
    char _unk0x00[0x8];
    Object_1432F46D0_2* p08;                // 0x08
    char _unk0x10[0x8];
};
}
struct Object_1432F46D0
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x14];
    pm_dx11::StaticSampler* p30;            // 0x30
};

void sub_0000000143301030(void*, void*);   // 0x0000000143301030

// 0x00000001432F46D0
void sub_00000001432F46D0(pm_dx11::Device* pArg1, Object_1432F46D0* rootSignature_)
{
    Object_1432F46D0* rootSignature = rootSignature_;
    if (rootSignature)
    {
        for (unsigned int i = 0; i < rootSignature->n18; ++i)
        {
            pm_dx11::StaticSampler* sampler = &rootSignature->p30[(unsigned long long)i];
            if (sampler->p08)
            {
                sampler->p08->Slot2();
                sampler->p08 = nullptr;
            }
        }
        sub_0000000143301030(pArg1->p10, rootSignature);
    }
}
