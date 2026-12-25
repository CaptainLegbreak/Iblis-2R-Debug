// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D39C48;   // 0x0000000149D39C48
void sub_00000001403F5C40(int, void*, void*, void*);   // 0x00000001403F5C40

// 0x00000001403F5A20
void sub_00000001403F5A20(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (g_0000000149D39C48 == 0)
        return;
    switch ((unsigned int)nArg1)
    {
    case 1:
    case 2:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 14:
        sub_00000001403F5C40(nArg1, pArg2, pArg3, pArg4);
    }
}
