// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct BigInt_141446790;
struct mp_int;

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80

// 0x00000001459EF2F0
int sub_00000001459EF2F0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001459F00C0(pArg1);
    void* pLocal2 = sub_00000001459F00F0(pArg3);
    void* pLocal3 = sub_00000001459F00F0(pArg2);
    return sub_00000001459F4E80((BigInt_141446790*)pLocal3, (BigInt_141446790*)pLocal2, (mp_int*)pLocal1);
}
