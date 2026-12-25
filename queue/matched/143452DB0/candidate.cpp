// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_00000001434522E0(int);   // 0x00000001434522E0
void* sub_0000000143452BB0(void*, void*);   // 0x0000000143452BB0
void sub_000000014534C3B0(void*);   // 0x000000014534C3B0

// 0x0000000143452DB0
void* sub_0000000143452DB0(void* pArg1, int* pArg2)
{
    if (sub_00000001434522E0(*pArg2))
    {
        sub_000000014534C3B0(pArg1);
        return nullptr;
    }
    void* pLocal1 = sub_00000001433D7BB0((void*)128);
    void* pLocal2 = pLocal1 ? sub_0000000143452BB0(pLocal1, pArg1) : nullptr;
    if (!pLocal2)
    {
        *pArg2 = 7;
        sub_000000014534C3B0(pArg1);
        return nullptr;
    }
    return pLocal2;
}
