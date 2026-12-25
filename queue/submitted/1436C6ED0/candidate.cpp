// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436C6ED0)(void*);

extern Fn_1436C6ED0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
int sub_0000000143699B10(void*);   // 0x0000000143699B10
int sub_00000001436C7180(void*, void*, void*, void*, void*, int);   // 0x00000001436C7180

// 0x00000001436C6ED0
void* sub_00000001436C6ED0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = nullptr;
    if (nArg3 >= 0)
    {
        void* pLocal2;
        void* pLocal3;
        int nLocal4;
        if ((nLocal4 = (pLocal2 = (void*)(long long)nArg3, sub_00000001436C7180(pArg1, pArg2, pLocal2, &pLocal1, &pLocal3, 2))) != 0)
            return nullptr;
        if (pArg4)
        {
            if (pLocal3 <= (void*)0x7FFFFFFF)
                *(int*)pArg4 = sub_0000000143699B10(pLocal3);
            else
            {
                do
                {
                    gpfn_00000001418A86E8(pLocal1);
                    pLocal1 = nullptr;
                } while (0);
            }
        }
    }
    return pLocal1;
}
