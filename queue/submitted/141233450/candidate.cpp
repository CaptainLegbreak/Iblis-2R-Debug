// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141233450;
struct Object_141233450
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void sub_000000014068BA20(void*, void*, int);   // 0x000000014068BA20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141233510(void*, void*, int, void*, void*);   // 0x0000000141233510
void* sub_0000000141243EB0(void*);   // 0x0000000141243EB0
void* sub_00000001413E9550(void*, int);   // 0x00000001413E9550

// 0x0000000141233450
void* sub_0000000141233450(Object_141233450* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000141243EB0(pArg5);
    void* pLocal2 = sub_0000000141243EB0(pArg4);
    sub_0000000141233510(pArg1, pArg2, nArg3, pLocal2, pLocal1);
    void* pLocal3 = &pArg1->n68;
    sub_000000014068BA20(pLocal3, pArg2, nArg3);
    return sub_00000001413E9550(pArg1, nArg3);
}
