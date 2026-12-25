// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct IntArray_141441D30
{
    void* _unk0x00[3];
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F50A0(void*, void*, void*);   // 0x00000001459F50A0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001459F5E20(void*, void*, void*);   // 0x00000001459F5E20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001459FE250
int sub_00000001459FE250(void* pArg1, void* pArg2, int* pArg3, void* pArg4)
{
    IntArray_141441D30 tLocal1;
    int nLocal2 = sub_00000001459F45C0(&tLocal1, *pArg3);
    if (nLocal2 != 0)
        return nLocal2;
    nLocal2 = sub_00000001459F50A0(pArg1, pArg2, &tLocal1);
    if (nLocal2 != 0)
    {
        sub_00000001459F43F0(&tLocal1);
        return nLocal2;
    }
    nLocal2 = sub_00000001459F5E20(&tLocal1, pArg3, pArg4);
    sub_00000001459F43F0(&tLocal1);
    return nLocal2;
}
