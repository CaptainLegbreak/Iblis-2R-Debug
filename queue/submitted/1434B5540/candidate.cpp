// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B5540;
struct Object_1434B5540
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_0000000143412810(void*, void*, int, void*, int, void*);   // 0x0000000143412810
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001434CE2B0(void*, void*, int, void*);   // 0x00000001434CE2B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434B5540
int sub_00000001434B5540(Object_1434B5540* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    sub_00000001434CE2B0(pArg1->p08, pArg4, nArg5, pArg6);
    return sub_0000000143412810(pArg1, pArg2, nArg3, pArg4, nArg5, pArg6);
}
