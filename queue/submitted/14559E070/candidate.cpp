// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_00000001452CB1A0(void*);   // 0x00000001452CB1A0
void* sub_00000001452CE8F0(void*);   // 0x00000001452CE8F0
void* sub_00000001452D05A0(void*);   // 0x00000001452D05A0
bool sub_00000001455A7920(void*);   // 0x00000001455A7920
bool sub_00000001455A81E0(void*);   // 0x00000001455A81E0
bool sub_00000001455A8460(void*);   // 0x00000001455A8460
void* sub_00000001455AA550(void*);   // 0x00000001455AA550
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0
void sub_00000001456E0F50(int, unsigned char, void*);   // 0x00000001456E0F50
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0

// 0x000000014559E070
void sub_000000014559E070(void* pArg1, void* pArg2)
{
    if (sub_00000001455A7920(pArg1))
        sub_00000001456E0F50(1, sub_00000001452CB1A0(pArg1), pArg2);
    if (sub_00000001455A8460(pArg1))
        sub_00000001456E11F0(2, sub_00000001452D05A0(pArg1), pArg2);
    if (sub_00000001455A81E0(pArg1))
        sub_00000001456E0CF0(3, sub_00000001452CE8F0(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001455AA550(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001455AA550(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
