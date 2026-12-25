// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct mp_int;

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
int sub_00000001459F5FE0(mp_int const*, unsigned int, mp_int*);   // 0x00000001459F5FE0

// 0x00000001459EF350
int sub_00000001459EF350(void* pArg1, unsigned int nArg2)
{
    void* pLocal1 = sub_00000001459F00C0(pArg1);
    void* pLocal2 = sub_00000001459F00C0(pArg1);
    return sub_00000001459F5FE0((mp_int const*)pLocal2, nArg2, (mp_int*)pLocal1);
}
