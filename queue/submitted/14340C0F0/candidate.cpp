// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014340C0F0
void* sub_000000014340C0F0(unsigned char* pArg1, int nArg2)
{
    if (nArg2 <= 127)
    {
        *pArg1 = (unsigned char)nArg2;
        ++pArg1;
    }
    else if (nArg2 <= 0x7FF)
    {
        *pArg1 = (unsigned char)(nArg2 >> 6 | 0xC0);
        ++pArg1;
        *pArg1 = (unsigned char)(nArg2 & 0x3F | 0x80);
        ++pArg1;
    }
    else if (nArg2 <= 0xFFFF)
    {
        *pArg1 = (unsigned char)(nArg2 >> 12 | 0xE0);
        ++pArg1;
        *pArg1 = (unsigned char)(nArg2 >> 6 & 0x3F | 0x80);
        ++pArg1;
        *pArg1 = (unsigned char)(nArg2 & 0x3F | 0x80);
        ++pArg1;
    }
    else
    {
        *pArg1 = (unsigned char)(nArg2 >> 18 | 0xF0);
        ++pArg1;
        *pArg1 = (unsigned char)(nArg2 >> 12 & 0x3F | 0x80);
        ++pArg1;
        *pArg1 = (unsigned char)(nArg2 >> 6 & 0x3F | 0x80);
        ++pArg1;
        *pArg1 = (unsigned char)(nArg2 & 0x3F | 0x80);
        ++pArg1;
    }
    return pArg1;
}
