// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IntArray_141441D30;
struct IntArray_141444510;
struct Table_141443230;
struct mp_int;
struct Table_141443230
{
    void* _unk0x00[2];
    int* pEntries;                          // 0x10
};

int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F71D0(void*);   // 0x00000001459F71D0
int sub_00000001459F78C0(mp_int const*, mp_int const*, mp_int*);   // 0x00000001459F78C0
int sub_00000001459FF650(IntArray_141444510*, int);   // 0x00000001459FF650

// 0x00000001459FEA70
int sub_00000001459FEA70(mp_int* pArg1, int* pArg2)
{
    Table_141443230 tLocal1;
    int nLocal2 = sub_00000001459F4340(&tLocal1);
    if (nLocal2 != 0)
        return nLocal2;
    int nLocal3 = sub_00000001459F71D0(pArg1);
    nLocal2 = sub_00000001459FF650((IntArray_141444510*)(&tLocal1), nLocal3);
    if (nLocal2 != 0)
    {
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal1));
        return nLocal2;
    }
    nLocal2 = sub_00000001459F78C0((mp_int const*)(&tLocal1), (mp_int const*)pArg1, (mp_int*)(&tLocal1));
    if (nLocal2 != 0)
    {
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal1));
        return nLocal2;
    }
    *pArg2 = tLocal1.pEntries[0];
    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal1));
    return 0;
}
