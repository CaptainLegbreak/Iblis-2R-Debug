// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001452A3690(void*);   // 0x00000001452A3690
void sub_00000001452A5070(void*);   // 0x00000001452A5070
void sub_0000000145A56510(void*);   // 0x0000000145A56510

// 0x0000000145A587D0
void sub_0000000145A587D0(void* pArg1, void* pArg2)
{
    while (*(void**)sub_00000001452A3690(pArg1) < pArg2)
    {
        sub_0000000145A56510(pArg1);
    }
    while (pArg2 < *(void**)sub_00000001452A3690(pArg1))
    {
        sub_00000001452A5070(pArg1);
    }
}
