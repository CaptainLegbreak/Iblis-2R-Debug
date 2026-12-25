// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001452CE1B0(void*);   // 0x00000001452CE1B0
int sub_00000001452D1650(void*);   // 0x00000001452D1650
bool sub_00000001455A7D80(void*);   // 0x00000001455A7D80
bool sub_00000001455A7FB0(void*);   // 0x00000001455A7FB0
bool sub_00000001455A8500(void*);   // 0x00000001455A8500
void* sub_00000001455A86D0(void*);   // 0x00000001455A86D0
void* sub_00000001455AA5F0(void*);   // 0x00000001455AA5F0
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0
void sub_00000001456E14E0(int, void*, void*);   // 0x00000001456E14E0

// 0x000000014559EB40
void sub_000000014559EB40(void* pArg1, void* pArg2)
{
    if (sub_00000001455A7D80(pArg1))
        sub_00000001456E0CF0(1, sub_00000001455A86D0(pArg1), pArg2);
    if (sub_00000001455A7FB0(pArg1))
        sub_00000001456E14E0(2, sub_00000001452CE1B0(pArg1), pArg2);
    if (sub_00000001455A8500(pArg1))
        sub_00000001456E0CB0(3, sub_00000001452D1650(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001455AA5F0(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001455AA5F0(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
