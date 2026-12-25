// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324D3A0;
struct Object_14324E1E0;
struct Object_14324E1E0
{
    char _unk0x00[0x20];
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4];
    int* p28;                               // 0x28
};

int sub_00000001431FBA20(int, int);   // 0x00000001431FBA20
// iblis: differs the result is used here
void* sub_000000014324D3A0(Object_14324D3A0*);   // 0x000000014324D3A0
int cf2_stack_getReal(void*, unsigned int);   // 0x000000014324D660
// iblis: differs its verified types are not declared in this unit
void sub_000000014324D750(void*, unsigned int, int);   // 0x000000014324D750
void sub_000000014324D7C0(void*, unsigned int);   // 0x000000014324D7C0

// 0x000000014324E1E0
void sub_000000014324E1E0(Object_14324E1E0* pArg1, Object_14324D3A0* pArg2, int nArg3)
{
    int nLocal1 = nArg3 * pArg1->n20;
    int nLocal2 = (int)(long long)sub_000000014324D3A0(pArg2) - nLocal1;
    int nLocal3 = nLocal2 + nArg3;
    for (unsigned int nLocal4 = 0; nLocal4 < nArg3; ++nLocal4)
    {
        int* pLocal5 = &pArg1->p28[1];
        int nLocal6 = cf2_stack_getReal(pArg2, nLocal4 + nLocal2);
        for (unsigned int nLocal7 = 1; nLocal7 < pArg1->n20; ++nLocal7)
        {
            int nLocal8 = nLocal3;
            int nLocal9 = cf2_stack_getReal(pArg2, nLocal8);
            int nLocal10 = *pLocal5;
            nLocal6 += sub_00000001431FBA20(nLocal10, nLocal9);
            ++pLocal5;
            ++nLocal3;
        }
        sub_000000014324D750(pArg2, nLocal4 + nLocal2, nLocal6);
    }
    sub_000000014324D7C0(pArg2, nLocal1 - nArg3);
}
