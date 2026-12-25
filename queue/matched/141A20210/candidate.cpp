// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A20210;
struct Object_141A20210
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    long long n20;                          // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

void sub_0000000141A1FD80(void*);   // 0x0000000141A1FD80
void* sub_0000000141A35080(void*, int);   // 0x0000000141A35080
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A20210
void sub_0000000141A20210(Object_141A20210* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001437D56D0(pLocal1);
    pArg1->p00 = nullptr;
    while (pArg1->n2C > 0)
    {
        long long nLocal2 = pArg1->n20;
        int nLocal3 = pArg1->n2C - 1;
        pArg1->n2C = nLocal3;
        long long nLocal4 = (long long)nLocal3 * 24;
        long long nLocal5 = nLocal2 + nLocal4;
        sub_0000000141A1FD80((void*)nLocal5);
    }
    long long nLocal6 = pArg1->n20;
    void* pLocal7;
    if (nLocal6 != 0)
        pLocal7 = sub_0000000141A35080((void*)nLocal6, 3);
    else
        pLocal7 = nullptr;
    pArg1->n20 = 0;
    pArg1->n28 = 0;
}
