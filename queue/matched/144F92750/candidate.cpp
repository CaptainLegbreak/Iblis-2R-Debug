// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014935E870[];   // 0x000000014935E870

// 0x0000000144F92750
int sub_0000000144F92750(unsigned char* pArg1)
{
    while (true)
    {
        switch (*pArg1)
        {
        case 4:
        case 5:
        case 25:
        case 26:
        case 27:
        case 28:
        case 118:
        case 119:
            pArg1 = (unsigned char*)((long long)pArg1 + (unsigned long long)(unsigned int)g_000000014935E870[(unsigned long long)(unsigned int)*pArg1]);
            break;
        case 120:
            return 0;
        default:
            return 1;
        }
    }
}
