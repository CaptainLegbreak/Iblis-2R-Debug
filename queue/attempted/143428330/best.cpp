// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143428330;
struct Object_143428330
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

int sub_00000001434287F0(void*, void*, void*);   // 0x00000001434287F0
char sub_0000000143428ED0(int);   // 0x0000000143428ED0
void sub_0000000145348AC0(void*, int, int, void*, void*, char, void*);   // 0x0000000145348AC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143428330
void sub_0000000143428330(Object_143428330* pArg1, int* pArg2)
{
    if (sub_0000000143428ED0(*pArg2))
        sub_0000000145348AC0(pArg1->p10, pArg1->n08, 8, (void*)sub_00000001434287F0, nullptr, 0, pArg2);
}
