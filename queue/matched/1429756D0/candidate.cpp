// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429756D0
void* sub_00000001429756D0(char* pArg1, float* pArg2)
{
    int nLocal1 = 0;
    if (*pArg1 == 45)
    {
        nLocal1 = 1;
        ++pArg1;
    }
    if (*pArg1 == 43)
        ++pArg1;
    float fLocal2 = 0.0f;
    while (*pArg1 >= 48 && *pArg1 <= 57)
    {
        float fLocal3 = fLocal2 * 1e+01f + (float)(*pArg1 - 48);
        ++pArg1;
        fLocal2 = fLocal3;
    }
    *pArg2 = nLocal1 != 0 ? -fLocal2 : fLocal2;
    return pArg1;
}
