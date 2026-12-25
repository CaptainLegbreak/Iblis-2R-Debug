// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001437996F0(void*, unsigned char);   // 0x00000001437996F0

// 0x0000000143799960
void sub_0000000143799960(void* pArg1, char* pArg2)
{
    while (*pArg2)
    {
        char cLocal1 = *pArg2;
        ++pArg2;
        sub_00000001437996F0(pArg1, cLocal1);
    }
}
