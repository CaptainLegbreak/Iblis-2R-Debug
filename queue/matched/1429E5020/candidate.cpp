// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001429E4FC0(void*, int, float, float);   // 0x00000001429E4FC0

// 0x00000001429E5020
int sub_00000001429E5020(void* pArg1, int* pArg2, float fArg3, float fArg4, float fArg5, float fArg6, float fArg7, float fArg8, float fArg9, int nArg10)
{
    float fLocal1 = (fArg3 + 2.0f * fArg5 + fArg7) / 4.0f;
    float fLocal2 = (fArg4 + 2.0f * fArg6 + fArg8) / 4.0f;
    float fLocal3 = (fArg3 + fArg7) / 2.0f - fLocal1;
    float fLocal4 = (fArg4 + fArg8) / 2.0f - fLocal2;
    if (nArg10 > 16)
        return 1;
    if (fLocal3 * fLocal3 + fLocal4 * fLocal4 > fArg9)
    {
        sub_00000001429E5020(pArg1, pArg2, fArg3, fArg4, (fArg3 + fArg5) / 2.0f, (fArg4 + fArg6) / 2.0f, fLocal1, fLocal2, fArg9, nArg10 + 1);
        sub_00000001429E5020(pArg1, pArg2, fLocal1, fLocal2, (fArg5 + fArg7) / 2.0f, (fArg6 + fArg8) / 2.0f, fArg7, fArg8, fArg9, nArg10 + 1);
    }
    else
    {
        sub_00000001429E4FC0(pArg1, *pArg2, fArg7, fArg8);
        ++*pArg2;
    }
    return 1;
}
