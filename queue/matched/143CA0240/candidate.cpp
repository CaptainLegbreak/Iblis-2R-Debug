// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_143CA0240;
struct Object_143CA0240_1;
struct Object_143CA0240
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143CA0240_1
{
    Object_143CA0240* p00;              // 0x00
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000143CA0240
void sub_0000000143CA0240(void* pArg1, void* pArg2)
{
    Object_143CA0240_1* pLocal1 = (Object_143CA0240_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 520), 16);
}
