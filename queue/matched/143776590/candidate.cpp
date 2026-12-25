// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143776590
void* sub_0000000143776590(char* pArg1, char cArg2)
{
    char* pLocal1 = nullptr;
    for (;;)
    {
        char cLocal2 = *pArg1;
        if (cLocal2 == cArg2)
            pLocal1 = pArg1;
        else if (!cLocal2)
            return pLocal1;
        ++pArg1;
    }
}
