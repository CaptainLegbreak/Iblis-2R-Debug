// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D9DFB0_1;

bool sub_0000000140C8FFD0(void*);   // 0x0000000140C8FFD0
int sub_0000000140D9B350(void*);   // 0x0000000140D9B350
int sub_0000000140D9DFB0(Object_140D9DFB0_1*, int, int);   // 0x0000000140D9DFB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C905A0
bool sub_0000000140C905A0(void* pArg1)
{
    return sub_0000000140C8FFD0(pArg1) && sub_0000000140D9B350(pArg1) && (sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 0) || sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 15) || sub_0000000140D9DFB0((Object_140D9DFB0_1*)pArg1, 40, 13));
}
