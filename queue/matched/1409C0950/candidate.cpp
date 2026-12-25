// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001409C70D0(void*, short);   // 0x00000001409C70D0

// 0x00000001409C0950
void* sub_00000001409C0950(short* pArg1, short* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001409C70D0(&nArg3, *pArg1))
            break;
    }
    return pArg1;
}
