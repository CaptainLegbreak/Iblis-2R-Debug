// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BigInt_141446790;
struct IntArray_141441D30;
struct mp_int;
struct IntArray_141441D30
{
    void* _unk0x00[3];
};

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80
int sub_00000001459F50A0(void*, void*, void*);   // 0x00000001459F50A0
int sub_00000001459F71D0(void*);   // 0x00000001459F71D0

// 0x00000001459EFB20
void sub_00000001459EFB20(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001459F71D0(sub_00000001459F00F0(pArg2)) / 28;
    int nLocal2 = nLocal1 + sub_00000001459F71D0(sub_00000001459F00F0(pArg3)) / 28;
    IntArray_141441D30 tLocal3;
    sub_00000001459F45C0(&tLocal3, nLocal2);
    void* pLocal4 = sub_00000001459F00F0(pArg3);
    void* pLocal5 = sub_00000001459F00F0(pArg2);
    sub_00000001459F50A0(pLocal5, pLocal4, &tLocal3);
    void* pLocal6 = sub_00000001459F00C0(pArg1);
    void* pLocal7 = sub_00000001459F00C0(pArg1);
    sub_00000001459F4E80((BigInt_141446790*)pLocal7, (BigInt_141446790*)(&tLocal3), (mp_int*)pLocal6);
    sub_00000001459F43F0(&tLocal3);
}
