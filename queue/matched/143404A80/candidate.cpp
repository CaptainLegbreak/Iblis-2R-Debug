// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143404990(void*, void*);   // 0x0000000143404990
int sub_0000000143404A30(void*, void*);   // 0x0000000143404A30

// 0x0000000143404A80
void* sub_0000000143404A80(unsigned short* pArg1, void* pArg2, unsigned short** pArg3)
{
    unsigned short* pLocal1;
    if (pArg1)
    {
        pLocal1 = pArg1;
        *pArg3 = pArg1;
    }
    else if (*pArg3)
        pLocal1 = *pArg3;
    else
        return nullptr;
    unsigned int nLocal2 = sub_0000000143404A30(pLocal1, pArg2);
    pLocal1 = &pLocal1[(unsigned long long)nLocal2];
    if (*pLocal1)
    {
        unsigned short* pLocal3 = (unsigned short*)sub_0000000143404990(pLocal1, pArg2);
        if (pLocal3)
        {
            *pLocal3 = 0;
            ++pLocal3;
            *pArg3 = pLocal3;
            return pLocal1;
        }
        else if (*pArg3)
        {
            *pArg3 = nullptr;
            return pLocal1;
        }
    }
    else
        *pArg3 = nullptr;
    return nullptr;
}
