// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001405EB530
void sub_00000001405EB530(float fArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4)
{
    *pArg2 = 255;
    if (fArg1 > 0.5f)
        *pArg2 = (unsigned char)(int)(255.0f * (1.0f - (fArg1 - 0.5f) / 0.5f));
    *pArg3 = 255;
    if (0.5f > fArg1)
        *pArg3 = (unsigned char)(int)(255.0f * (fArg1 / 0.5f));
    *pArg4 = 0;
}
