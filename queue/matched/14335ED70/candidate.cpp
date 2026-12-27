// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143323350;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_1433C2850;
struct Object_1433C2850_3;
struct Object_1433C2850_4;
struct Object_14335ED70;
struct Object_14335ED70_1;
struct Object_14335ED70_2;
struct Object_14335ED70_3;
struct Object_14335ED70_4;
struct Object_14335ED70_5;
struct Object_14335ED70
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x6D0];
    unsigned char n6E8;                     // 0x6E8
};
struct Object_14335ED70_1
{
    void* _unk0x00[2];
    unsigned char n10;                      // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                      // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
};
struct Object_14335ED70_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_14335ED70_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14335ED70_4
{
    void* p00;                              // 0x00
};
struct Object_14335ED70_5
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000142D8FC10(void*);   // 0x0000000142D8FC10
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143323350(Object_143323350*, void**);   // 0x0000000143323350
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
void* sub_000000014336E5B0(void*);   // 0x000000014336E5B0
void sub_0000000143376F40(void*, void*);   // 0x0000000143376F40
void* sub_00000001433789B0(void*, void*, void*);   // 0x00000001433789B0
void sub_000000014337EF20(void*);   // 0x000000014337EF20
void sub_00000001433919E0(void*);   // 0x00000001433919E0
void sub_00000001433C2850(Object_1433C2850_4*, Object_1433C2850_3*, Object_1433C2850*);   // 0x00000001433C2850

namespace pm_dx12 { namespace Device { void* CreateSampler(Object_14335ED70* pArg1, void* pArg2, Object_14335ED70_3* desc, Object_14335ED70_5* outSampler); } }

// 0x000000014335ED70
void* pm_dx12::Device::CreateSampler(Object_14335ED70* pArg1, void* pArg2, Object_14335ED70_3* desc, Object_14335ED70_5* outSampler)
{
    Object_14335ED70_2* sampler = (Object_14335ED70_2*)sub_000000014336E5B0(pArg1->p10);
    Object_14335ED70_1 tLocal2;
    sub_0000000143376F40(&tLocal2.n20, sub_00000001433789B0(&tLocal2, pArg1, &sampler));
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)(&pArg1->n6E8), 1, (Object_143353F60_1*)(&sampler->n10), (Object_143353F60_2*)(&tLocal2.n10), sub_0000000142D8FC10(&desc->n20)))
    {
        void* pLocal4;
        void* pLocal3 = &pLocal4;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateSampler", ((Object_14335ED70_4*)sub_000000014101D360((Object_14101D360*)pLocal3, 2))->p00, (void*)"AllocDescriptors Failed");
        sub_000000014337EF20(&tLocal2.n20);
        return pArg2;
    }
    sub_00000001433C2850((Object_1433C2850_4*)pArg1, (Object_1433C2850_3*)sampler, (Object_1433C2850*)desc);
    sub_0000000143323350((Object_143323350*)(&sampler->n20), (void**)(&desc->n20));
    outSampler->p00 = sampler;
    sub_00000001433919E0(&tLocal2.n20);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EF20(&tLocal2.n20);
    return pArg2;
}
