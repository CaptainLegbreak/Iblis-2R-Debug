// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001404ED230
void* sub_00000001404ED230(float* pArg1, float* pArg2, float* pArg3)
{
    float* pLocal1;
    if (*pArg2 > *pArg1)
        pLocal1 = pArg2;
    else
    {
        float* pLocal2 = *pArg1 > *pArg3 ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    float* pLocal3 = pLocal1;
    return pLocal3;
}
