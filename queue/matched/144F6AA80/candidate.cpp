// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149CE8278;   // 0x0000000149CE8278
void sub_0000000144F6EBE0();   // 0x0000000144F6EBE0

// 0x0000000144F6AA80
int sub_0000000144F6AA80(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return 1;
    case 3:
    case 4:
        if (g_0000000149CE8278 == -1)
            sub_0000000144F6EBE0();
        return g_0000000149CE8278;
    case 5:
        return 1;
    case 100:
        return 1;
    }
    return 0;
}
