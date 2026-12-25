// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434283A0;
struct Object_1434283A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

int sub_0000000143428780(void*, void*, void*);   // 0x0000000143428780
char sub_0000000143428ED0(int);   // 0x0000000143428ED0
void sub_0000000145348AC0(void*, int, int, void*, void*, char, void*);   // 0x0000000145348AC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434283A0
void sub_00000001434283A0(Object_1434283A0* pArg1, void* pArg2, int* pArg3)
{
    if (sub_0000000143428ED0(*pArg3))
        sub_0000000145348AC0(pArg1->p10, pArg1->n08, 8, (void*)sub_0000000143428780, &pArg2, 0, pArg3);
}
