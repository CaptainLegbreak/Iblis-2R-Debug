// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct MajorMemBlock;
struct Object_1432C6460_1;
struct Object_1432C6460_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
    char _unk0x08[0x48];
    MajorMemBlock* p50;                     // 0x50
    MajorMemBlock* p58;                     // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    long long n90;                          // 0x90
};
struct MajorMemBlock
{
    char _unk0x00[0x8];
    MajorMemBlock* prev;                    // 0x08
    MajorMemBlock* next;                    // 0x10
    void* pages;                            // 0x18
    long long size;                         // 0x20
    char _unk0x28[0x8];
    void* first;                            // 0x30
    void* freePtr;                          // 0x38
};

void sub_00000001432C7070(void*, void*, void*, void*);   // 0x00000001432C7070
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432C6460
void sub_00000001432C6460(Object_1432C6460_1* pArg1, MajorMemBlock* maj)
{
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\lib_alloc.cpp"
    D2_ASSERT(maj->first == nullptr);
    if (pArg1->p50 == maj)
        pArg1->p50 = maj->next;
    if (pArg1->p58 == maj)
        pArg1->p58 = nullptr;
    if (maj->prev)
        maj->prev->next = maj->next;
    if (maj->next)
        maj->next->prev = maj->prev;
    pArg1->n90 -= maj->size;
    pArg1->Slot2(maj->freePtr, maj->pages);
    sub_00000001432C7070(pArg1, maj, &pArg1->n60, &pArg1->n68);
}
