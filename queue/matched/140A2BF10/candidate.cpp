// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2BF10;
struct Object_140A2BF10
{
    char _unk0x00[0x20];
    Object_140A2BF10* p20;                  // 0x20
};

int sub_0000000140A2BE10(void*, void*);   // 0x0000000140A2BE10

// 0x0000000140A2BF10
void sub_0000000140A2BF10(Object_140A2BF10** pArg1, Object_140A2BF10* pArg2)
{
    if (!*pArg1)
    {
        *pArg1 = pArg2;
        return;
    }
    Object_140A2BF10* pLocal1 = *pArg1;
    Object_140A2BF10* pLocal2 = (*pArg1)->p20;
    if (!pLocal2 && sub_0000000140A2BE10(pLocal1, pArg2))
    {
        pArg2->p20 = *pArg1;
        *pArg1 = pArg2;
        return;
    }
    while (pLocal2)
    {
        if (sub_0000000140A2BE10(pLocal2, pArg2))
            break;
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p20;
    }
    pArg2->p20 = pLocal2;
    pLocal1->p20 = pArg2;
}
