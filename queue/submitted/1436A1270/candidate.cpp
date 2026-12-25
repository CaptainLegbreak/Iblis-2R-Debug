// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A1270;
struct Object_1436A1270_1;
struct Object_1436A1270_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_1436A1270
{
    char _unk0x00[0xDB];
    unsigned char nDB;                      // 0xDB
};

int sub_0000000143694CE0(void*, int, void*, void*);   // 0x0000000143694CE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436A1270
int sub_00000001436A1270(Object_1436A1270_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1436A1270* pLocal1 = (Object_1436A1270*)(&pArg1->nF0);
    if (!pArg4 || pLocal1->nDB)
        return 0;
    return sub_0000000143694CE0(pArg1, 1, pArg3, pArg4);
}
