// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403DBE70();   // 0x00000001403DBE70

// 0x00000001403E1900
void* sub_00000001403E1900(unsigned int nArg1, unsigned char* pArg2)
{
    if ((int)nArg1 < 0)
    {
        *pArg2 = 45;
        ++pArg2;
        nArg1 = -nArg1;
    }
    if ((int)nArg1 >= 100)
    {
        *pArg2 = (unsigned char)((signed char)(unsigned char)((int)nArg1 / 100) + 48);
        ++pArg2;
        nArg1 = (int)nArg1 % 100;
        unsigned char* pLocal1 = (unsigned char*)((long long)sub_00000001403DBE70() + (long long)(int)(nArg1 << 1));
        *pArg2 = pLocal1[0];
        ++pArg2;
        *pArg2 = pLocal1[1];
        ++pArg2;
    }
    else if ((int)nArg1 >= 10)
    {
        unsigned char* pLocal2 = (unsigned char*)((long long)sub_00000001403DBE70() + (long long)(int)(nArg1 << 1));
        *pArg2 = pLocal2[0];
        ++pArg2;
        *pArg2 = pLocal2[1];
        ++pArg2;
    }
    else
    {
        *pArg2 = (unsigned char)((signed char)(unsigned char)nArg1 + 48);
        ++pArg2;
    }
    return pArg2;
}
