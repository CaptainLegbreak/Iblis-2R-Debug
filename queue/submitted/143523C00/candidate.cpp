// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

int sub_00000001435224C0(void*);   // 0x00000001435224C0
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
int sub_0000000143527590(void*, int);   // 0x0000000143527590
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523C00
void sub_0000000143523C00(Object_1435287D0* pArg1, void* pArg2, int nArg3)
{
    long long nLocal1 = (unsigned long long)(unsigned int)nArg3;
    int nLocal2 = 0;
    for (; nLocal1 != 0 || sub_0000000143527590(pArg2, nLocal2); ++nLocal2)
    {
        nLocal1 = nLocal1 + (unsigned long long)(unsigned int)sub_0000000143526BE0(pArg2, nLocal2);
        int nLocal3 = sub_00000001435224C0(&nLocal1);
        *(int*)sub_0000000143526B90(pArg1, nLocal2) = nLocal3;
    }
    sub_00000001435287D0(pArg1, nLocal2);
}
