// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001419DD240(void*, void*);   // 0x00000001419DD240
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001419D8B70
void sub_00000001419D8B70(void* pArg1)
{
    if (!pArg1)
        return;
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000141A00380();
    sub_00000001419DD240(pLocal2, pLocal1);
}
