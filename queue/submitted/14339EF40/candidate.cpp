// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_14339EF40;
struct Object_14339EF40_1;
struct Object_14339EF40
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x38];
    unsigned char n58;                  // 0x58
};
struct Object_14339EF40_1
{
    void* _unk0x00[3];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }

// 0x000000014339EF40
void* sub_000000014339EF40(Object_14339EF40* pArg1, void* pArg2)
{
    int nLocal1 = 14;
    Object_14339EF40_1 tLocal2;
    if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)pArg1->p18, 14, (Object_143353F60_1*)(&pArg1->n58), (Object_143353F60_2*)(&tLocal2), (void*)"Transient CBV descriptors"))
    {
        sub_000000014101D360((Object_14101D360*)pArg2, 2);
        return pArg2;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
