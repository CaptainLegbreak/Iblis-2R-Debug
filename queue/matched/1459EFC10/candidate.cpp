// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct IntArray_141441D30
{
    void* _unk0x00[3];
};

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F4E80(void*, void*, void*);   // 0x00000001459F4E80
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001459F6790(void*, int, void*);   // 0x00000001459F6790
int sub_00000001459F71D0(void*);   // 0x00000001459F71D0

// 0x00000001459EFC10
void sub_00000001459EFC10(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001459F71D0(sub_00000001459F00F0(pArg2)) / 28 + 1;
    IntArray_141441D30 tLocal2;
    sub_00000001459F45C0(&tLocal2, nLocal1);
    sub_00000001459F6790(sub_00000001459F00F0(pArg2), nArg3, &tLocal2);
    void* pLocal3 = sub_00000001459F00C0(pArg1);
    void* pLocal4 = sub_00000001459F00C0(pArg1);
    sub_00000001459F4E80(pLocal4, &tLocal2, pLocal3);
    sub_00000001459F43F0(&tLocal2);
}
