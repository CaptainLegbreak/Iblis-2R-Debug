// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143950840
int sub_0000000143950840(float fArg1)
{
    float fLocal1 = fArg1;
    unsigned int nLocal2 = *(int*)&fLocal1 & 0x80000000;
    unsigned int nLocal3 = *(int*)&fLocal1 & 0x7F800000;
    unsigned int nLocal4 = *(int*)&fLocal1 & 0x7FFFFF;
    unsigned int nLocal5;
    if (nLocal3 == 0x7F800000)
    {
        if (nLocal4 != 0)
        {
            nLocal4 >>= 8;
            nLocal5 = nLocal3 >> 8 | nLocal4 | (nLocal4 == 0 ? 1 : 0);
        }
        else
            nLocal5 = nLocal3 >> 8;
    }
    else
    {
        nLocal5 = (nLocal3 | nLocal4) + (nLocal4 & 0x80) >> 8;
        if (nLocal5 >= 0x7F8000)
            nLocal5 = (nLocal3 | nLocal4) >> 8;
    }
    return nLocal2 >> 8 | nLocal5;
}
