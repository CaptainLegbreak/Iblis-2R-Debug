// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408EE5B0;
struct Object_1408EE5B0
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

int sub_0000000140865DF0(void*);   // 0x0000000140865DF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408EE5B0
unsigned char sub_00000001408EE5B0(Object_1408EE5B0* pArg1, void* pArg2)
{
    if (sub_0000000140865DF0(pArg2) < pArg1->nF8)
        return 0;
    return 1;
}
