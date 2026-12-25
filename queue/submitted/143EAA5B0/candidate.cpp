// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_ICLASSES = 9,
    NUM_ITRANSFORMS = 21,
};
struct Object_143EAA5B0;
struct Object_143EAA5B0
{
    char _unk0x00[0x100];
};

extern char g_000000014B82C120[];   // 0x000000014B82C120
void* sub_0000000143EAAA90(void*, void*);   // 0x0000000143EAAA90

// 0x0000000143EAA5B0
void* sub_0000000143EAA5B0(int eClass, int eTransform)
{
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\PalShift.cpp"
    D2_ASSERT(eClass < NUM_ICLASSES && eTransform < NUM_ITRANSFORMS);
    if (eClass >= 9 || eTransform >= 21)
        return nullptr;
    switch (eClass)
    {
    case 0:
    case 3:
    case 4:
        return nullptr;
    }
    return &((Object_143EAA5B0*)sub_0000000143EAAA90(g_000000014B82C120, (void*)(long long)eClass))[eTransform];
}
