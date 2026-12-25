// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_0000000140421070(float);   // 0x0000000140421070
void sub_00000001429B3810(void*, void*);   // 0x00000001429B3810

// 0x000000014299A990
void sub_000000014299A990(float fArg1, float fArg2, float fArg3, float* pArg4, float* pArg5, float* pArg6)
{
    float fLocal1 = 0.0f;
    if (fArg3 > fArg2)
    {
        sub_00000001429B3810(&fArg2, &fArg3);
        fLocal1 = -1.0f;
    }
    if (fArg2 > fArg1)
    {
        sub_00000001429B3810(&fArg1, &fArg2);
        fLocal1 = -0.33333334f - fLocal1;
    }
    float fLocal2 = fArg1 - (fArg3 > fArg2 ? fArg2 : fArg3);
    *pArg4 = sub_0000000140421070(fLocal1 + (fArg2 - fArg3) / (6.0f * fLocal2 + 1e-20f));
    *pArg5 = fLocal2 / (fArg1 + 1e-20f);
    *pArg6 = fArg1;
}
