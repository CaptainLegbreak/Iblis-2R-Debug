// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001437766E0
void* sub_00000001437766E0(char* pArg1, char* pArg2)
{
    char* pLocal1 = nullptr;
    for (;;)
    {
        char cLocal2 = *pArg1;
        if (!cLocal2)
            return pLocal1;
        for (char* pLocal3 = pArg2; *pLocal3; ++pLocal3)
        {
            if (cLocal2 == *pLocal3)
            {
                pLocal1 = pArg1;
                break;
            }
        }
        ++pArg1;
    }
}
