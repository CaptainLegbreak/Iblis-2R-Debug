// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C47F0;
struct Object_143354E00;
struct Object_143354E00_1;
struct Object_143354E00_2;
struct Object_143354E00_3;
struct pmCreateDeviceObjects;
struct Object_143354E00_5;
struct Object_143354E00_6;
struct Object_143354E00_7;
struct Object_143354E00_7
{
    char _unk0x00[0xB8];
};
struct Object_143354E00_6
{
    char _unk0x00[0xB8];
};
struct Object_143354E00_5
{
    char _unk0x00[0xC0];
};
struct pmCreateDeviceObjects
{
    Object_143354E00_1* device;             // 0x00
    Object_143354E00_5* ap08[1];            // 0x08
    char _unk0x10[0x38];
    Object_143354E00_6* ap48[1];            // 0x48
    char _unk0x50[0x38];
    Object_143354E00_7* ap88[1];            // 0x88
};
struct Object_143354E00_3
{
    void* _unk0x00[3];
};
struct Object_143354E00_2
{
    void* _unk0x00[3];
};
struct Object_143354E00_1
{
    char _unk0x00[0x2A0];
    Object_143354E00_5* p2A0;               // 0x2A0
    Object_143354E00_6* p2A8;               // 0x2A8
    Object_143354E00_7* p2B0;               // 0x2B0
    unsigned int n2B8;                      // 0x2B8
    unsigned int n2BC;                      // 0x2BC
    unsigned int n2C0;                      // 0x2C0
};
struct Object_143354E00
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
void sub_00000001433557A0(void*, void*, void*, void*, void*);   // 0x00000001433557A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014336EA60(void*, void*, void*, void*);   // 0x000000014336EA60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143376FC0(void*, void*);   // 0x0000000143376FC0
void* sub_0000000143378A20(void*, void*, void*);   // 0x0000000143378A20
void sub_000000014337EFA0(void*);   // 0x000000014337EFA0
void sub_0000000143391A00(void*);   // 0x0000000143391A00

// 0x0000000143354E00
void* sub_0000000143354E00(Object_143354E00* pArg1, Object_14101D360* pArg2, Object_1432C47F0* gpu_, void* desc, pmCreateDeviceObjects* objects, void* deviceData)
{
    Object_1432C47F0* gpu = gpu_;
    if (!pm_win32::Instance::IsCompatible(gpu))
    {
        sub_000000014101D360(pArg2, 1);
        return pArg2;
    }
    Object_143354E00* pLocal2 = pArg1;
    Object_143354E00_1* device = (Object_143354E00_1*)sub_000000014336EA60(pArg1->p10, &pLocal2, &gpu, desc);
    Object_143354E00_2 tLocal4;
    Object_143354E00_3 guard;
    sub_0000000143376FC0(&guard, sub_0000000143378A20(&tLocal4, pArg1, &device));
    void* r;
    sub_00000001433557A0(device, &r, gpu, desc, deviceData);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        sub_000000014337EFA0(&guard);
        return pArg2;
    }
    objects->device = device;
    for (unsigned int nLocal7 = 0; nLocal7 < device->n2B8; ++nLocal7)
    {
        objects->ap08[(unsigned long long)nLocal7] = &device->p2A0[(unsigned long long)nLocal7];
    }
    for (unsigned int nLocal8 = 0; nLocal8 < device->n2BC; ++nLocal8)
    {
        objects->ap48[(unsigned long long)nLocal8] = &device->p2A8[(unsigned long long)nLocal8];
    }
    for (unsigned int nLocal9 = 0; nLocal9 < device->n2C0; ++nLocal9)
    {
        objects->ap88[(unsigned long long)nLocal9] = &device->p2B0[(unsigned long long)nLocal9];
    }
    sub_0000000143391A00(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337EFA0(&guard);
    return pArg2;
}
