// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_00000001482BDB00[];   // 0x00000001482BDB00
unsigned short sub_0000000143831CF0(int);   // 0x0000000143831CF0

// 0x00000001431F1890
void* sub_00000001431F1890(unsigned short* pArg1, float fArg2)
{
    float fLocal1 = fArg2;
    if (fArg2 == 0.0f)
        *pArg1 = (unsigned short)(*(unsigned int*)&fLocal1 >> 16);
    else
    {
        int nLocal2 = *(unsigned int*)&fLocal1 >> 23 & 0x1FF;
        nLocal2 = g_00000001482BDB00[nLocal2];
        if (nLocal2 != 0)
        {
            int nLocal3 = *(unsigned int*)&fLocal1 & 0x7FFFFF;
            *pArg1 = (unsigned short)(nLocal2 + (nLocal3 + (nLocal3 >> 13 & 1) + 0xFFF >> 13));
        }
        else
            *pArg1 = sub_0000000143831CF0(*(unsigned int*)&fLocal1);
    }
    return pArg1;
}
