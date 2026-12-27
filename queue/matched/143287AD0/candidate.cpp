// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143287AD0;
struct Object_143287AD0_1;
struct Object_143287AD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143287AD0_1
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};

namespace LibAlloc {
void* AllocateHandle(void*, void*, void*, void*);   // 0x00000001432C5120
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143287AD0
void* sub_0000000143287AD0(Object_143287AD0* pArg1, Object_143287AD0_1* pArg2, void* pArg3)
{
    return LibAlloc::AllocateHandle(&pArg1->n08, pArg2->p00, (void*)(unsigned long long)pArg2->n08, pArg3);
}
