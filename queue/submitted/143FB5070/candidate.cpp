// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140640800(void*, void*);   // 0x0000000140640800
bool sub_0000000140642710(void*, unsigned char);   // 0x0000000140642710

// 0x0000000143FB5070
void sub_0000000143FB5070(void** pArg1, void* pArg2)
{
    if (sub_0000000140642710(pArg2, 1))
        return;
    if (*pArg1)
    {
        void* pLocal1 = *pArg1;
        sub_0000000140640800(pLocal1, pArg2);
    }
}
