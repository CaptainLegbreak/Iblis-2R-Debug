// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435175F0;
struct Object_1435175F0_1;
struct Object_1435175F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435175F0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_0000000143517260(void*, void*);   // 0x0000000143517260
// iblis: differs this caller does not show the class behind the pointer
namespace IOAlignUnit {
void DumpCacheState(void*);   // 0x0000000143517660
// iblis: differs this caller does not show the class behind the pointer
}
void* sub_00000001435190A0(void*, void*);   // 0x00000001435190A0

// 0x00000001435175F0
void sub_00000001435175F0(Object_1435175F0* pArg1, void* pArg2)
{
    *(void**)sub_00000001435190A0(&pArg1->n38, pArg2) = (void*)-1;
    ((Object_1435175F0_1*)sub_00000001435190A0(&pArg1->n38, pArg2))->n08 = 0;
    sub_0000000143517260(pArg1, pArg2);
    IOAlignUnit::DumpCacheState(pArg1);
}
