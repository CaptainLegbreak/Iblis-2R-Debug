// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct mp_int;

void* sub_00000001459F00C0(void*);   // 0x00000001459F00C0
int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
void sub_00000001459F46B0(void*);   // 0x00000001459F46B0
int sub_00000001459F4AF0(void*, int, void*);   // 0x00000001459F4AF0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001459F5FE0(mp_int const*, unsigned int, mp_int*);   // 0x00000001459F5FE0

// 0x00000001459EF010
void sub_00000001459EF010(void* pArg1, unsigned char* pArg2, long long nArg3)
{
    unsigned long long nLocal1 = nArg3 << 3;
    nLocal1 = (nLocal1 + 27) / 28;
    if (nLocal1 <= 0x7FFFFFFF)
        sub_00000001459F44B0((mp_int*)sub_00000001459F00C0(pArg1), (int)nLocal1);
    sub_00000001459F46B0(sub_00000001459F00C0(pArg1));
    for (unsigned char* pLocal2 = &pArg2[nArg3 - 1]; nArg3 != 0; --nArg3, --pLocal2)
    {
        void* pLocal3 = sub_00000001459F00C0(pArg1);
        void* pLocal4 = sub_00000001459F00C0(pArg1);
        sub_00000001459F4AF0(pLocal4, 8, pLocal3);
        mp_int* pLocal5 = (mp_int*)sub_00000001459F00C0(pArg1);
        int nLocal6 = *pLocal2;
        mp_int* pLocal7 = (mp_int*)sub_00000001459F00C0(pArg1);
        sub_00000001459F5FE0((mp_int const*)pLocal7, nLocal6, pLocal5);
    }
}
