// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_0000000143476810(void*);   // 0x0000000143476810
void* sub_0000000143476870(void*, void*, void*);   // 0x0000000143476870
void* sub_000000014347A730(void*, int);   // 0x000000014347A730
char sub_000000014347A7A0(int);   // 0x000000014347A7A0

// 0x0000000143476730
void* sub_0000000143476730(void* pArg1, void* pArg2, int* pArg3)
{
    if (sub_000000014347A7A0(*pArg3))
    {
        void* pLocal1 = sub_00000001433D7BB0((void*)128);
        void* pLocal2 = pLocal1 ? sub_0000000143476870(pLocal1, pArg1, pArg2) : nullptr;
        if (!pLocal2 || sub_0000000143476810(pLocal2))
        {
            *pArg3 = 7;
            void* pLocal3 = pLocal2;
            void* pLocal4;
            if (pLocal3)
                pLocal4 = sub_000000014347A730(pLocal3, 1);
            else
                pLocal4 = nullptr;
            return nullptr;
        }
        return pLocal2;
    }
    return nullptr;
}
