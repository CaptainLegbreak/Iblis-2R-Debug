// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432F23C0;
struct Object_1432F23C0_1;
struct Object_1432F23C0_2;
struct Object_1432F23C0_3;
struct Object_1432F23C0_3
{
    void* _unk0x00[2];
};
struct Object_1432F23C0_2
{
    void* _unk0x00[4];
};
struct Object_1432F23C0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432F23C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pm_dx11 { namespace Device {
void CreateSampler(void*, void*, void*, void*);   // 0x00000001432F8BB0
// iblis: differs the types here are placeholders, and the code is the same
} }
void* sub_0000000143303670(void*);   // 0x0000000143303670
void* sub_000000014331B7A0(void*, void*);   // 0x000000014331B7A0
void* sub_000000014331DD50(void*, void*, void*);   // 0x000000014331DD50
void sub_0000000143322610(void*);   // 0x0000000143322610
void sub_000000014332D0E0(void*);   // 0x000000014332D0E0

// 0x00000001432F23C0
void* sub_00000001432F23C0(Object_1432F23C0_1* pArg1, Object_14101D360* pArg2, void* desc, Object_1432F23C0** outSampler)
{
    Object_1432F23C0* sampler = (Object_1432F23C0*)sub_0000000143303670(pArg1->p10);
    Object_1432F23C0_2 guard;
    Object_1432F23C0_3 tLocal3;
    sub_000000014331B7A0(&guard, sub_000000014331DD50(&tLocal3, pArg1, &sampler));
    void* r;
    pm_dx11::Device::CreateSampler(pArg1, &r, desc, &sampler->n10);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_0000000143322610(&guard);
        return pArg2;
    }
    *outSampler = sampler;
    sub_000000014332D0E0(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_0000000143322610(&guard);
    return pArg2;
}
