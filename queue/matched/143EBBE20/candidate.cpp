// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143EBBE20
void* sub_0000000143EBBE20(char* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return pArg1;
    while (true)
    {
        char cLocal1 = *pArg1;
        ++pArg1;
        char cLocal2 = cLocal1;
        if (cLocal2 < 0)
        {
            cLocal2 &= -129;
            if (!cLocal2)
            {
                --nArg2;
                if (nArg2 == 0)
                    break;
            }
        }
        else
            pArg1 = (char*)((long long)pArg1 + (long long)cLocal2);
    }
    return pArg1;
}
