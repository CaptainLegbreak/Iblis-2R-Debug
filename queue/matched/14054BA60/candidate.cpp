// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404CC470(int);   // 0x00000001404CC470

// 0x000000014054BA60
void sub_000000014054BA60(char* pArg1)
{
    for (char* pLocal1 = pArg1; *pLocal1; ++pLocal1)
    {
        *pLocal1 = sub_00000001404CC470(*pLocal1);
    }
}
