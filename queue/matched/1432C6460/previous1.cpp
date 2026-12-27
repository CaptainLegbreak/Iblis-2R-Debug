// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1432C6460;
struct Object_1432C6460_1;
struct Object_1432C6460_2;
struct Object_1432C6460_2
{
    char _unk0x00[0x10];
    Object_1432C6460* p10;                  // 0x10
};
struct Object_1432C6460_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
    char _unk0x08[0x48];
    Object_1432C6460* p50;                  // 0x50
    Object_1432C6460* p58;                  // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    long long n90;                          // 0x90
};
struct Object_1432C6460
{
    char _unk0x00[0x8];
    Object_1432C6460_2* p08;                // 0x08
    Object_1432C6460* p10;                  // 0x10
    void* p18;                              // 0x18
    long long n20;                          // 0x20
    char _unk0x28[0x8];
    void* first;                            // 0x30
    void* p38;                              // 0x38
};

void sub_00000001432C7070(void*, void*, void*, void*);   // 0x00000001432C7070

// 0x00000001432C6460
void sub_00000001432C6460(Object_1432C6460_1* pArg1, Object_1432C6460* maj)
{
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\lib_alloc.cpp"
    D2_ASSERT(maj->first == nullptr);
    if (pArg1->p50 == maj)
        pArg1->p50 = maj->p10;
    if (pArg1->p58 == maj)
        pArg1->p58 = nullptr;
    if (maj->p08)
        maj->p08->p10 = maj->p10;
    if (maj->p10)
        maj->p10->p08 = maj->p08;
    pArg1->n90 -= maj->n20;
    pArg1->Slot2(maj->p38, maj->p18);
    sub_00000001432C7070(pArg1, maj, &pArg1->n60, &pArg1->n68);
}
