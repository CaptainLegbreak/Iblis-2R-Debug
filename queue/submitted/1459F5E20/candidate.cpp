// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BigInt_141446790;
struct IntArray_141441D30;
struct Object_1459F5E20;
struct mp_int;
struct Object_1459F5E20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct IntArray_141441D30
{
    int nCount;                             // 0x00
    int _unk0x04;
    int nCapacity;                          // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80
int sub_00000001459F53A0(void*, void*, void*, void*);   // 0x00000001459F53A0
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30

// 0x00000001459F5E20
int sub_00000001459F5E20(void* pArg1, Object_1459F5E20* pArg2, void* pArg3)
{
    IntArray_141441D30 tLocal1;
    int nLocal2 = sub_00000001459F45C0(&tLocal1, pArg2->n00);
    if (nLocal2 != 0)
        return nLocal2;
    nLocal2 = sub_00000001459F53A0(pArg1, pArg2, nullptr, &tLocal1);
    if (nLocal2 != 0)
    {
        sub_00000001459F43F0(&tLocal1);
        return nLocal2;
    }
    if ((tLocal1.nCount == 0 ? 1 : 0) != 0 || tLocal1.nCapacity == pArg2->n08)
    {
        nLocal2 = 0;
        sub_00000001459FAB30(&tLocal1, pArg3);
    }
    else
        nLocal2 = sub_00000001459F4E80((BigInt_141446790*)pArg2, (BigInt_141446790*)(&tLocal1), (mp_int*)pArg3);
    sub_00000001459F43F0(&tLocal1);
    return nLocal2;
}
