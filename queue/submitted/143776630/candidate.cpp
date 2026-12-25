// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143776630
void* sub_0000000143776630(char* pArg1, char* pArg2)
{
    for (;;)
    {
        char cLocal1 = *pArg1;
        if (!cLocal1)
            return nullptr;
        for (char* pLocal2 = pArg2; *pLocal2; ++pLocal2)
        {
            if (cLocal1 == *pLocal2)
                return pArg1;
        }
        ++pArg1;
    }
}
