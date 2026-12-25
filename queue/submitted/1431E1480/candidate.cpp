// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

float sub_00000001431E10B0(float, float, float, float);   // 0x00000001431E10B0

// 0x00000001431E1480
float sub_00000001431E1480(float fArg1, float fArg2, float fArg3, float fArg4)
{
    unsigned char nLocal1 = 0;
    if (0.0f > fArg1)
    {
        fArg1 = -fArg1;
        fArg2 = -fArg2;
        nLocal1 = 1;
    }
    float fLocal2 = sub_00000001431E10B0(fArg1, fArg2, fArg3, fArg4);
    if (nLocal1)
        fLocal2 = -fLocal2;
    return fLocal2;
}
