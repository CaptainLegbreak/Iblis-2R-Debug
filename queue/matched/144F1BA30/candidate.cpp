// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014935E870[];   // 0x000000014935E870

// 0x0000000144F1BA30
void* sub_0000000144F1BA30(unsigned char* pArg1, int nArg2)
{
    for (;;)
    {
        switch (*pArg1)
        {
        case 126:
        case 127:
        case 128:
            if (nArg2 == 0)
                return pArg1;
            do
            {
                pArg1 = (unsigned char*)((long long)pArg1 + (long long)(pArg1[1] << 8 | pArg1[2]));
            } while (*pArg1 == 119);
            pArg1 = (unsigned char*)((long long)pArg1 + (unsigned long long)(unsigned int)g_000000014935E870[(unsigned long long)(unsigned int)*pArg1]);
            break;
        case 4:
        case 5:
            if (nArg2 == 0)
                return pArg1;
        case 118:
        case 141:
        case 142:
        case 143:
        case 144:
        case 145:
            pArg1 = (unsigned char*)((long long)pArg1 + (unsigned long long)(unsigned int)g_000000014935E870[(unsigned long long)(unsigned int)*pArg1]);
            break;
        default:
            return pArg1;
        }
    }
}
