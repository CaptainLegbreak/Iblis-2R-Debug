// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E9F300[];   // 0x0000000149E9F300
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000140BD0FB0
void* sub_0000000140BD0FB0(int nArg1)
{
    switch (nArg1)
    {
    case 1:
        return (void*)"ITEMMODTYPE_LOWQUALITY";
    case 2:
        return (void*)"ITEMMODTYPE_NORMAL";
    case 3:
        return (void*)"ITEMMODTYPE_HIQUALITY";
    case 4:
        return (void*)"ITEMMODTYPE_MAGIC";
    case 5:
        return (void*)"ITEMMODTYPE_SET";
    case 6:
        return (void*)"ITEMMODTYPE_RARE";
    case 7:
        return (void*)"ITEMMODTYPE_UNIQUE";
    case 8:
        return (void*)"ITEMMODTYPE_CRAFTED";
    case 9:
        return (void*)"ITEMMODTYPE_TEMPERED";
    }
    SStrPrintf(g_0000000149E9F300, 16, (char const*)"mod-%d", nArg1);
    return g_0000000149E9F300;
}
