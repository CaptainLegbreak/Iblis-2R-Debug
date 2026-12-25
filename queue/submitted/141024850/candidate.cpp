// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014101F210(void*, void*);   // 0x000000014101F210
void* sub_0000000141028430(void*);   // 0x0000000141028430
void* sub_00000001410298D0(void*);   // 0x00000001410298D0

// 0x0000000141024850
float sub_0000000141024850(void* pArg1)
{
    float fLocal1 = 0.0f;
    void* pLocal2 = pArg1;
    void* pLocal3 = sub_000000014101F210(pLocal2, nullptr);
    void* pLocal4 = pLocal3;
    float* pLocal5 = (float*)sub_0000000141028430(pLocal4);
    for (float* pLocal6 = (float*)sub_00000001410298D0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        float fLocal7 = *pLocal5;
        if (fLocal7 > fLocal1)
            fLocal1 = fLocal7;
    }
    return fLocal1;
}
