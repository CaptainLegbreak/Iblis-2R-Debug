// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E8BB0;
struct Object_1436E8BB0
{
    int n00;                            // 0x00
};

void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void sub_00000001437000B0(void*, void*, void*, int, int);   // 0x00000001437000B0
// iblis: differs the types here are placeholders, and the code is the same

namespace BcAllocatorWrap { void Realloc(void* pArg1, void* oldPtr, void* newRequestedSize, void* alignment); }

// 0x00000001436E8BB0
void BcAllocatorWrap::Realloc(void* pArg1, void* oldPtr, void* newRequestedSize, void* alignment)
{
    int nLocal2;
    void* pLocal1 = &nLocal2;
    sub_00000001437000B0(oldPtr, newRequestedSize, alignment, ((Object_1436E8BB0*)sub_00000001414C0AC0(pLocal1, 0))->n00, 0);
}
