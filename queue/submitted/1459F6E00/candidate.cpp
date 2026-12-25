// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct mp_int;
struct mp_int
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int* pData;                             // 0x10
};

int sub_00000001459F5F40(void*, int);   // 0x00000001459F5F40
int sub_00000001459FB0E0(mp_int const*, mp_int const*, mp_int*);   // 0x00000001459FB0E0
int sub_00000001459FB7B0(mp_int const*, mp_int const*, mp_int*);   // 0x00000001459FB7B0

// 0x00000001459F6E00
int sub_00000001459F6E00(mp_int* pArg1, mp_int* pArg2, mp_int* pArg3)
{
    if (pArg2->n08 == 1 || sub_00000001459F5F40(pArg2, 1) != 1)
        return -3;
    if ((pArg2->n00 > 0 && (pArg2->pData[0] & 1) == 1 ? 1 : 0) == 1)
        return sub_00000001459FB0E0((mp_int const*)pArg1, (mp_int const*)pArg2, pArg3);
    return sub_00000001459FB7B0((mp_int const*)pArg1, (mp_int const*)pArg2, pArg3);
}
