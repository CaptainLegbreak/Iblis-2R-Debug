// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143527110;

int sub_00000001435224C0(void*);   // 0x00000001435224C0
int sub_0000000143522520(void*, void*);   // 0x0000000143522520
void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
void sub_0000000143527110(Object_143527110*);   // 0x0000000143527110
int sub_0000000143527590(void*, int);   // 0x0000000143527590
void* sub_0000000143527600(void*, void*, int);   // 0x0000000143527600
void sub_0000000143528930(void*, void*, void*);   // 0x0000000143528930

// 0x0000000143523850
void sub_0000000143523850(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143527110* pLocal1 = (Object_143527110*)sub_0000000143527600(pArg3, pArg1, pArg1 == pArg2 ? 1 : 0);
    sub_0000000143527110(pLocal1);
    for (unsigned int nLocal2 = 0; sub_0000000143527590(pArg2, nLocal2); ++nLocal2)
    {
        long long nLocal3 = 0;
        unsigned int nLocal4 = 0;
        for (; nLocal4 <= nLocal2; ++nLocal4)
        {
            long long nLocal5 = (unsigned long long)(unsigned int)sub_0000000143526BE0(pArg2, nLocal2) * (unsigned long long)(unsigned int)sub_0000000143526BE0(pArg2, nLocal4);
            long long nLocal6 = nLocal5 + (unsigned long long)*(unsigned int*)sub_0000000143526B90(pLocal1, nLocal2 + nLocal4);
            if (nLocal4 < nLocal2)
                nLocal3 += nLocal5;
            *(int*)sub_0000000143526B90(pLocal1, nLocal2 + nLocal4) = sub_0000000143522520(&nLocal3, (void*)nLocal6);
        }
        *(int*)sub_0000000143526B90(pLocal1, nLocal2 + nLocal4) = sub_00000001435224C0(&nLocal3);
    }
    sub_0000000143528930(pArg3, pArg1, pLocal1);
}
