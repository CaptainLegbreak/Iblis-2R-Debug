// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C47F0;
struct Object_1432EB6B0;
struct Object_1432EB6B0_1;
struct Object_1432EB6B0_2;
struct Object_1432EB6B0_3;
struct pmCreateDeviceObjects;
struct Object_1432EB6B0_5;
struct Object_1432EB6B0_6;
struct Object_1432EB6B0_7;
struct Object_1432EB6B0_7
{
    char _unk0x00[0x148];
};
struct Object_1432EB6B0_6
{
    char _unk0x00[0x148];
};
struct Object_1432EB6B0_5
{
    char _unk0x00[0x150];
};
struct pmCreateDeviceObjects
{
    Object_1432EB6B0_1* device;             // 0x00
    Object_1432EB6B0_5* ap08[1];            // 0x08
    char _unk0x10[0x38];
    Object_1432EB6B0_6* ap48[1];            // 0x48
    char _unk0x50[0x38];
    Object_1432EB6B0_7* ap88[1];            // 0x88
};
struct Object_1432EB6B0_3
{
    void* _unk0x00[3];
};
struct Object_1432EB6B0_2
{
    void* _unk0x00[3];
};
struct Object_1432EB6B0_1
{
    char _unk0x00[0x290];
    Object_1432EB6B0_5* p290;               // 0x290
    Object_1432EB6B0_6* p298;               // 0x298
    Object_1432EB6B0_7* p2A0;               // 0x2A0
    unsigned int n2A8;                      // 0x2A8
    unsigned int n2AC;                      // 0x2AC
    unsigned int n2B0;                      // 0x2B0
};
struct Object_1432EB6B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pm_win32 { namespace Instance {
bool IsCompatible(Object_1432C47F0*);   // 0x00000001432C47F0
} }
void sub_00000001432ED590(void*, void*, void*, void*, void*);   // 0x00000001432ED590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143303B30(void*, void*, void*, void*);   // 0x0000000143303B30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014331B760(void*, void*);   // 0x000000014331B760
void* sub_000000014331DCD0(void*, void*, void*);   // 0x000000014331DCD0
void sub_00000001433225D0(void*);   // 0x00000001433225D0
void sub_000000014332D0C0(void*);   // 0x000000014332D0C0

// 0x00000001432EB6B0
void* sub_00000001432EB6B0(Object_1432EB6B0* pArg1, Object_14101D360* pArg2, Object_1432C47F0* gpu_, void* desc, pmCreateDeviceObjects* objects, void* deviceData)
{
    if (!pm_win32::Instance::IsCompatible(gpu_))
    {
        sub_000000014101D360(pArg2, 1);
        return pArg2;
    }
    Object_1432C47F0* gpu = gpu_;
    Object_1432EB6B0* pLocal2 = pArg1;
    Object_1432EB6B0_1* device = (Object_1432EB6B0_1*)sub_0000000143303B30(pArg1->p10, &pLocal2, &gpu, desc);
    Object_1432EB6B0_2 tLocal4;
    Object_1432EB6B0_3 guard;
    sub_000000014331B760(&guard, sub_000000014331DCD0(&tLocal4, pArg1, &device));
    void* r;
    sub_00000001432ED590(device, &r, gpu, desc, deviceData);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_00000001433225D0(&guard);
        return pArg2;
    }
    objects->device = device;
    for (unsigned int nLocal7 = 0; nLocal7 < device->n2A8; ++nLocal7)
    {
        objects->ap08[(unsigned long long)nLocal7] = &device->p290[(unsigned long long)nLocal7];
    }
    for (unsigned int nLocal8 = 0; nLocal8 < device->n2AC; ++nLocal8)
    {
        objects->ap48[(unsigned long long)nLocal8] = &device->p298[(unsigned long long)nLocal8];
    }
    for (unsigned int nLocal9 = 0; nLocal9 < device->n2B0; ++nLocal9)
    {
        objects->ap88[(unsigned long long)nLocal9] = &device->p2A0[(unsigned long long)nLocal9];
    }
    sub_000000014332D0C0(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_00000001433225D0(&guard);
    return pArg2;
}
