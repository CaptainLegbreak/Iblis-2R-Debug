// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void* sub_00000001404D5900(int, int, unsigned char);   // 0x00000001404D5900

// 0x00000001404D5BA0
void* sub_00000001404D5BA0(int nArg1, unsigned char nArg2)
{
    void* pLocal1 = nullptr;
    if (sub_0000000140336790())
    {
        if (sub_00000001404D5820(nArg1, 2))
            pLocal1 = sub_00000001404D5900(nArg1, 2, nArg2);
        else if (sub_00000001404D5820(nArg1, 3))
            pLocal1 = sub_00000001404D5900(nArg1, 3, nArg2);
        else if (sub_00000001404D5820(nArg1, 4))
            pLocal1 = sub_00000001404D5900(nArg1, 4, nArg2);
        else if (sub_00000001404D5820(nArg1, 5))
            pLocal1 = sub_00000001404D5900(nArg1, 5, nArg2);
    }
    else if (sub_00000001404D5820(nArg1, 1))
        pLocal1 = sub_00000001404D5900(nArg1, 1, nArg2);
    else if (sub_00000001404D5820(nArg1, 0))
        pLocal1 = sub_00000001404D5900(nArg1, 0, nArg2);
    return pLocal1;
}
