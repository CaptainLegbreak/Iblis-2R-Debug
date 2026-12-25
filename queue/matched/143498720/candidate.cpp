// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143498720;
struct Object_143498720
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
};

int sub_00000001434062F0(void*, int);   // 0x00000001434062F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143498720
int sub_0000000143498720(Object_143498720* pArg1)
{
    return sub_00000001434062F0(pArg1->p18, pArg1->n08) ^ pArg1->n0C ^ pArg1->n10 ^ pArg1->n14;
}
