// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001431C61A0(void*, unsigned short);   // 0x00000001431C61A0

// 0x00000001431C61F0
int sub_00000001431C61F0(void* pArg1)
{
    int nLocal1 = 0;
    if (sub_00000001431C61A0(pArg1, 2))
        nLocal1 = 1;
    else if (sub_00000001431C61A0(pArg1, 4))
        nLocal1 = 2;
    return nLocal1;
}
