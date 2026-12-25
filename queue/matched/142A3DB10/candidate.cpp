// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include "D2Assert.h"

struct Buffer;
struct LootFilterString;
struct Object_1403C38B0_1;
struct Object_142A3DB10;
struct Object_142A3DB10
{
    char _unk0x00[0x8];
    unsigned char* p08;                     // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
    int n18;                                // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
// iblis: differs this caller does not show the class behind the pointer
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403C2980(void*);   // 0x00000001403C2980
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0

// 0x0000000142A3DB10
void sub_0000000142A3DB10(Object_142A3DB10* pArg1, Object_1403C38B0_1* pDebugStrings)
{
#line 1089 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT(pDebugStrings != NULL);
    sub_00000001403C2B10(pDebugStrings);
    Buffer tLocal1;
    void* pLocal2 = InlineString16(&tLocal1);
    unsigned int nLocal3 = pArg1->n14;
    int nLocal4 = pArg1->n18;
    sub_00000001403C38B0(pDebugStrings, sub_00000001404109E0(pLocal2, (void*)"datastore: read %d size %d", nLocal4, nLocal3));
    FreeBuffer(tLocal1);
    Buffer tLocal5;
    sub_00000001403363A0(pDebugStrings, InlineString16(&tLocal5));
    FreeBuffer(tLocal5);
    LootFilterString* pLocal6 = (LootFilterString*)sub_00000001403C2980(pDebugStrings);
    sub_0000000140387B90(pLocal6, (void*)"  0: ");
    for (unsigned int nLocal7 = 0; nLocal7 < pArg1->n14; ++nLocal7)
    {
        unsigned char nLocal8 = pArg1->p08[(unsigned long long)nLocal7];
        int nLocal9 = 16;
        sub_000000014033DA40(pLocal6, (void*)"0x%02x ", nLocal8);
        if (nLocal7 == pArg1->n14 - 1)
        {
        }
        else if (nLocal7 % nLocal9 == nLocal9 - 1)
        {
            Buffer tLocal10;
            sub_00000001403363A0(pDebugStrings, InlineString16(&tLocal10));
            FreeBuffer(tLocal10);
            pLocal6 = (LootFilterString*)sub_00000001403C2980(pDebugStrings);
            sub_00000001404109E0(pLocal6, (void*)"%3d: ", nLocal7 + 1);
        }
    }
}
