// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436AABF0)(void*);
typedef void (*Fn_1436AABF0_1)(void*);
struct Object_1436A9BC0;
struct Object_1436A9BC0
{
    char _unk0x00[0x28];
    Object_1436A9BC0* p28;                  // 0x28
};

extern Fn_1436AABF0 g_0000000149ADA070;   // 0x0000000149ADA070
extern Fn_1436AABF0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149ADF268[];   // 0x0000000149ADF268
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_00000001436A9BC0(Object_1436A9BC0*);   // 0x00000001436A9BC0
int sub_00000001436BE600(void*, unsigned char*, long long);   // 0x00000001436BE600

// 0x00000001436AABF0
int sub_00000001436AABF0(void* pArg1, Object_1436A9BC0** pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = sub_00000001436A9BC0(*pArg2);
    if (nLocal2 > 1)
    {
        sub_0000000143694A40(pArg1, g_0000000149ADF268, nLocal2);
        Object_1436A9BC0** pLocal3 = (Object_1436A9BC0**)g_0000000149ADA070((void*)((long long)nLocal2 << 3));
        if (pLocal3)
        {
            long long nLocal4 = (long long)nLocal2 << 2;
            pLocal3[0] = *pArg2;
            int nLocal5 = 1;
            for (; nLocal5 < nLocal2; ++nLocal5)
            {
                pLocal3[nLocal5] = pLocal3[nLocal5 - 1]->p28;
            }
            unsigned int* pLocal6 = (unsigned int*)g_0000000149ADA070((void*)nLocal4);
            if (pLocal6)
            {
                if (!sub_00000001436BE600(pArg1, (unsigned char*)pLocal6, nLocal4))
                {
                    nLocal5 = nLocal2 - 1;
                    for (; nLocal5 > 0; --nLocal5)
                    {
                        Object_1436A9BC0* pLocal7 = pLocal3[(unsigned long long)(pLocal6[nLocal5] % (nLocal5 + 1))];
                        pLocal3[(unsigned long long)(pLocal6[nLocal5] % (nLocal5 + 1))] = pLocal3[nLocal5];
                        pLocal3[nLocal5] = pLocal7;
                    }
                    nLocal5 = 1;
                    for (; nLocal5 < nLocal2; ++nLocal5)
                    {
                        pLocal3[nLocal5 - 1]->p28 = pLocal3[nLocal5];
                    }
                    pLocal3[nLocal2 - 1]->p28 = nullptr;
                    *pArg2 = pLocal3[0];
                }
                gpfn_00000001418A86E8(pLocal6);
            }
            else
                nLocal1 = 27;
            gpfn_00000001418A86E8(pLocal3);
        }
        else
            nLocal1 = 27;
    }
    return nLocal1;
}
