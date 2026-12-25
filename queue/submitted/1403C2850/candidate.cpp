// The code of 0x00000001403E4020 with other addresses and constants; the names are placeholders.
struct IAllocator_415AEB00;
struct Object_1403C2850;
struct Object_1403C2850_1;
struct Object_1403C2850
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403C2850_1
{
    Object_1403C2850* p00;              // 0x00
};

namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001403C2850
void* sub_00000001403C2850(void* pArg1, void* pArg2)
{
    Object_1403C2850_1* pLocal1 = (Object_1403C2850_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    return ((void* (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0xA0), 16);
}
