// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1432EF520)(void*, void*, void*);
struct Object_14101D360;
struct Object_1432EF520;
struct Object_1432EF520_1;
struct Object_1432EF520_2;
struct Object_1432EF520_3;
struct Object_143321C30;
struct Object_1432EF520_3
{
    void* _unk0x00[3];
};
struct Object_1432EF520_2
{
    void* _unk0x00[3];
};
struct Object_1432EF520_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
};
struct Object_1432EF520
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x2A0];
    Fn_1432EF520 p2B8;                      // 0x2B8
    char _unk0x2C0[0x8];
    unsigned int n2C8;                      // 0x2C8
};
struct Object_143321C30
{
    void* _unk0x00[3];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001432E9940(void*, void*);   // 0x00000001432E9940
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001432F6B50(void*, void*, void*);   // 0x00000001432F6B50
void* sub_0000000143303290(void*, void*);   // 0x0000000143303290
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143303C30(void*, void*, void*);   // 0x0000000143303C30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433064D0(void*, void*);   // 0x00000001433064D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143306A10(void*, void*, void*);   // 0x0000000143306A10
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014331B620(void*, void*);   // 0x000000014331B620
void* sub_000000014331DAF0(void*, void*, void*);   // 0x000000014331DAF0
void* sub_0000000143321C30(Object_143321C30*, void*);   // 0x0000000143321C30
void sub_0000000143322490(void*);   // 0x0000000143322490
void sub_000000014332D020(void*);   // 0x000000014332D020
void sub_000000014332E790(void*);   // 0x000000014332E790
// iblis: differs the types here are placeholders, and the code is the same

namespace pm_dx11 { namespace Device { void* CreateHeap(Object_1432EF520* pArg1, Object_14101D360* pArg2, void* desc, Object_1432EF520_1** outHeap); } }

// 0x00000001432EF520
void* pm_dx11::Device::CreateHeap(Object_1432EF520* pArg1, Object_14101D360* pArg2, void* desc, Object_1432EF520_1** outHeap)
{
    Object_143321C30 allocator;
    sub_0000000143321C30(&allocator, pArg1->p10);
    void* heapOffset;
    sub_00000001433064D0(&allocator, &heapOffset);
    void* userDataOffset;
    sub_0000000143306A10(&allocator, &userDataOffset, (void*)(unsigned long long)pArg1->n2C8);
    sub_000000014332E790(&allocator);
    Object_1432EF520_1* heap = (Object_1432EF520_1*)sub_0000000143303290(&allocator, heapOffset);
    Object_1432EF520_2 tLocal5;
    Object_1432EF520_3 guard;
    sub_000000014331B620(&guard, sub_000000014331DAF0(&tLocal5, pArg1, &heap));
    if (pArg1->n2C8 > 0)
        heap->p10 = sub_0000000143303C30(&allocator, userDataOffset, (void*)(unsigned long long)pArg1->n2C8);
    sub_00000001432E9940(&heap->n38, desc);
    void* memoryPtr = pArg1->p2B8 ? pArg1->p2B8(pArg1, desc, heap ? &heap->p10 : nullptr) : sub_00000001432F6B50(pArg1, desc, heap ? &heap->p10 : nullptr);
    if (!memoryPtr)
    {
        void* pLocal8;
        Object_14101D360* pLocal9 = (Object_14101D360*)(&pLocal8);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Device::CreateHeap", *(void**)sub_000000014101D360(pLocal9, 1), (void*)"AllocateHeapMemory Failed");
        sub_0000000143322490(&guard);
        return pArg2;
    }
    heap->p18 = memoryPtr;
    *outHeap = heap;
    sub_000000014332D020(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_0000000143322490(&guard);
    return pArg2;
}
