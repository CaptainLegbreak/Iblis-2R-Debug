// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436E8130)(void*);
typedef void (*Fn_1436E8130_1)(void*);

extern Fn_1436E8130_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_1436E8130 g_0000000149ADA088;   // 0x0000000149ADA088
int sub_00000001436E81F0(void*, void*);   // 0x00000001436E81F0

// 0x00000001436E8130
int sub_00000001436E8130(char* pArg1, char* pArg2)
{
    int nLocal1 = 0;
    if (!pArg1 || !*pArg1 || !pArg2 || !*pArg2)
    {
    }
    else
    {
        void* pLocal2 = g_0000000149ADA088(pArg1);
        if (pLocal2)
        {
            void* pLocal3 = g_0000000149ADA088(pArg2);
            if (pLocal3)
            {
                if (sub_00000001436E81F0(pLocal3, pLocal2) == 1)
                    nLocal1 = 1;
                gpfn_00000001418A86E8(pLocal3);
            }
            gpfn_00000001418A86E8(pLocal2);
        }
    }
    return nLocal1;
}
