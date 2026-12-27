// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143364100;
struct Object_143364100_1;
struct Object_143364100_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};
struct Object_143364100
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x88];
    int nC0;                                // 0xC0
    char _unk0xC4[0x2C];
    int nF0;                                // 0xF0
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143390710(void*, void*, int);   // 0x0000000143390710
// iblis: differs the types here are placeholders, and the code is the same
namespace pm_dx12 { namespace BundleCmdList {
void* CreatePlacedResource(void*, void*, void*);   // 0x00000001433C5C00
} }

// 0x0000000143364100
void* sub_0000000143364100(Object_143364100* pArg1, Object_14101D360* pArg2, Object_143364100_1* pArg3)
{
    void* r;
    sub_0000000143390710(pArg1, &r, 3);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        return pArg2;
    }
    sub_0000000143362DD0(pArg1->p28, pArg1->p30, pArg3->p10);
    void* pLocal2;
    r = *(void**)pm_dx12::BundleCmdList::CreatePlacedResource(pArg1, &pLocal2, pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        return pArg2;
    }
    pArg1->nC0 = pArg3->n08;
    pArg1->nF0 = pArg3->n04;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
