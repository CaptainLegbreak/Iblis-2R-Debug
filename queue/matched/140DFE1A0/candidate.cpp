// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DFE1A0;
struct Object_140DFE1A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140A04B90(void*, void*);   // 0x0000000140A04B90
void* sub_0000000140DFEDA0(void*, void*, void*);   // 0x0000000140DFEDA0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E01630(void*, void*);   // 0x0000000140E01630
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140DFE1A0
void* sub_0000000140DFE1A0(Object_140DFE1A0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140A04B90(pArg1, pArg2);
    void* pLocal1 = operator new(32);
    pArg1->p08 = pLocal1 ? sub_0000000140DFEDA0(pLocal1, pArg2, pArg3) : nullptr;
    sub_0000000140E01630(pArg1, pArg2);
    return pArg1;
}
