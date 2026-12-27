// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143517660;
struct Object_143517660
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0
void* sub_0000000143519E20(void*);   // 0x0000000143519E20

namespace IOAlignUnit { void DumpCacheState(Object_143517660* pArg1); }

// 0x0000000143517660
void IOAlignUnit::DumpCacheState(Object_143517660* pArg1)
{
    void* entryCount = sub_0000000143519E20(&pArg1->n38);
    unsigned long long index = 0;
    for (; (void*)index < entryCount; ++index)
    {
        sub_00000001435190A0(&pArg1->n38, (void*)index);
    }
}
