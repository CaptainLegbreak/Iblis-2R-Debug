// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001419BAA50(void*, void*);   // 0x00000001419BAA50
void sub_00000001419C3570();   // 0x00000001419C3570
void* sub_00000001419C4C80(void*);   // 0x00000001419C4C80

// 0x00000001419BA9B0
void sub_00000001419BA9B0(void* pArg1, void* pArg2)
{
    if (pArg2 > sub_00000001419C4C80(pArg1))
        sub_00000001419C3570();
    sub_00000001419BAA50(pArg1, pArg2);
}
