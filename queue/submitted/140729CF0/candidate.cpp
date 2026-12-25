// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0

// 0x0000000140729CF0
int sub_0000000140729CF0()
{
    int nLocal1;
    if (sub_00000001404032B0(13) || sub_00000001404032B0(22))
        nLocal1 = 0;
    else if (sub_00000001404032B0(11))
        nLocal1 = 1;
    else
    {
        nLocal1 = 3;
        if (sub_0000000140336790() && sub_00000001404032B0(30))
            nLocal1 = 2;
    }
    return nLocal1;
}
