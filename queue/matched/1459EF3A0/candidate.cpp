// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct mp_int;

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
void* sub_00000001459F00F0(void*);   // 0x00000001459F00F0
int sub_00000001459F5FE0(mp_int const*, unsigned int, mp_int*);   // 0x00000001459F5FE0

// 0x00000001459EF3A0
int sub_00000001459EF3A0(void* pArg1, void* pArg2, int nArg3)
{
    mp_int* pLocal1 = (mp_int*)sub_00000001459F00C0(pArg1);
    mp_int* pLocal2 = (mp_int*)sub_00000001459F00F0(pArg2);
    return sub_00000001459F5FE0((mp_int const*)pLocal2, nArg3, pLocal1);
}
