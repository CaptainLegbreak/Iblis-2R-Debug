// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140C7A1C0(void*, void*);   // 0x0000000140C7A1C0
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D88EC0(void*, void*, int);   // 0x0000000140D88EC0

// 0x0000000140F252B0
void sub_0000000140F252B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if (pArg2 == pLocal1)
    {
        sub_0000000140D88EC0(pArg2, pArg2, 1);
        sub_0000000140C7A1C0(pArg2, pArg2);
        return;
    }
    sub_0000000140D88EC0(pArg2, pLocal1, 0);
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
        sub_0000000140D88EC0(pLocal1, pArg2, 0);
    else
        sub_0000000140D88EC0(pLocal1, pArg2, 1);
    sub_0000000140C7A1C0(pArg2, pLocal1);
    sub_0000000140C7A1C0(pLocal1, pArg2);
}
