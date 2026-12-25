// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0
void* sub_0000000143190BA0(void*, void*, int, unsigned int);   // 0x0000000143190BA0
void* sub_0000000143195010(void*, void*);   // 0x0000000143195010

// 0x0000000143194DD0
void* sub_0000000143194DD0(unsigned int* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014317C3C0(pArg1))
    {
        int nLocal1 = *pArg1 / 16;
        void* pLocal2 = sub_0000000143195010(pArg1, pArg3);
        sub_0000000143190BA0(pArg2, pLocal2, nLocal1, 16);
        return pArg2;
    }
    else
    {
        sub_0000000143190BA0(pArg2, nullptr, 0, 0);
        return pArg2;
    }
}
