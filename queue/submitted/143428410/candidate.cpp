// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143428410;
struct Object_143428410
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

char sub_0000000143428ED0(int);   // 0x0000000143428ED0
void sub_0000000145348AC0(void*, int, int, void*, void*, char, void*);   // 0x0000000145348AC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143428410
void sub_0000000143428410(Object_143428410* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_0000000143428ED0(*pArg4))
        sub_0000000145348AC0(pArg1->p10, pArg1->n08, 8, pArg2, pArg3, 1, pArg4);
}
