// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143287580;
struct Object_143287580_1;
struct Object_143287580_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143287580
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
};

namespace LibAlloc {
void* AllocateHandle(void*, void*, void*, void*);   // 0x00000001432C5120
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x0000000143287580
void* sub_0000000143287580(Object_143287580_1* pArg1, Object_143287580* pArg2, void* pArg3)
{
    unsigned int nLocal1 = pArg2->n08;
    nLocal1 = nLocal1 <= 0x10000 ? 0x10000 : 0x400000;
    return LibAlloc::AllocateHandle(&pArg1->n08, pArg2->p00, (void*)(unsigned long long)nLocal1, pArg3);
}
