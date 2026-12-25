// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437BEFF0
int sub_00000001437BEFF0(float fArg1)
{
    int nLocal1 = 0x400000;
    float fLocal2 = fArg1;
    int nLocal3 = *(unsigned int*)&fLocal2 >> 23 & 0xFF;
    if (nLocal3 == 0)
    {
        if (*(unsigned int*)&fLocal2 & 0x7FFFFF)
            return -2;
        return 0;
    }
    if (nLocal3 == 255)
    {
        if (*(unsigned int*)&fLocal2 & 0x7FFFFF)
        {
            if (*(unsigned int*)&fLocal2 & 0x7FFFFF & 0x400000)
            {
                if (*(unsigned int*)&fLocal2 >> 31 & 1 && (*(unsigned int*)&fLocal2 & 0x7FFFFF) == 0x400000)
                    return 4;
                return 2;
            }
            return 3;
        }
        return 1;
    }
    return -1;
}
