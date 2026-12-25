// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001437D5520(void*);   // 0x00000001437D5520

// 0x00000001418D1CE0
void sub_00000001418D1CE0(void*** pArg1)
{
    if (*pArg1)
    {
        void* pLocal1 = (char*)**pArg1 - 1;
        **pArg1 = pLocal1;
        if (!pLocal1)
            sub_00000001437D5520(*pArg1);
    }
}
