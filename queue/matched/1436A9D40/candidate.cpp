// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A9D40;
struct Object_1436A9D40_1;
struct Object_1436A9D40_1
{
    char _unk0x00[0xE8];
    void* pE8;                              // 0xE8
};
struct Object_1436A9D40
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

int sub_00000001436A2080(void*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(void*, int);   // 0x00000001436A2110
void* sub_00000001436AAA40(void*, void*, int);   // 0x00000001436AAA40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A9D40
void* sub_00000001436A9D40(Object_1436A9D40_1* pArg1, void* pArg2, int nArg3)
{
    Object_1436A9D40* pLocal1 = nullptr;
    if (pArg1->pE8)
        sub_00000001436A2080(pArg1, 3, 2);
    pLocal1 = (Object_1436A9D40*)sub_00000001436AAA40(pArg1, pArg2, nArg3);
    if (pLocal1)
        ++pLocal1->n10;
    if (pArg1->pE8)
        sub_00000001436A2110(pArg1, 3);
    return pLocal1;
}
