// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
int sub_000000014554FAA0(void*);   // 0x000000014554FAA0
bool sub_000000014554FB30(void*);   // 0x000000014554FB30
bool sub_000000014554FC70(void*);   // 0x000000014554FC70
bool sub_000000014554FD10(void*);   // 0x000000014554FD10
int sub_000000014554FE50(void*);   // 0x000000014554FE50
int sub_00000001455503D0(void*);   // 0x00000001455503D0
void* sub_0000000145550C50(void*);   // 0x0000000145550C50
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0

// 0x000000014554ABC0
void sub_000000014554ABC0(void* pArg1, void* pArg2)
{
    if (sub_000000014554FB30(pArg1))
        sub_00000001456E0CB0(1, sub_000000014554FAA0(pArg1), pArg2);
    if (sub_000000014554FD10(pArg1))
        sub_00000001456E0CB0(2, sub_00000001455503D0(pArg1), pArg2);
    if (sub_000000014554FC70(pArg1))
        sub_00000001456E0CB0(3, sub_000000014554FE50(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000145550C50(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_0000000145550C50(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
