// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001404D8010
bool sub_00000001404D8010(int nArg1, unsigned short nArg2, void** pArg3)
{
    bool bLocal1 = true;
    if (nArg2 == 259 || nArg2 == 260)
    {
        switch (nArg1)
        {
        case 34:
        case 36:
        case 37:
        case 57:
            if (pArg3)
                *pArg3 = (void*)"CantAssignMW";
            bLocal1 = false;
        }
    }
    return bLocal1;
}
