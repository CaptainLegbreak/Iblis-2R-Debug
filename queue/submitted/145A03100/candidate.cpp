// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0
bool sub_00000001457A3650(void*);   // 0x00000001457A3650
void* sub_00000001457A3AB0(void*);   // 0x00000001457A3AB0
bool sub_0000000145A0E530(void*);   // 0x0000000145A0E530
bool sub_0000000145A0E5D0(void*);   // 0x0000000145A0E5D0
bool sub_0000000145A0E710(void*);   // 0x0000000145A0E710
int sub_0000000145A0EC30(void*);   // 0x0000000145A0EC30
int sub_0000000145A0EC70(void*);   // 0x0000000145A0EC70
int sub_0000000145A102A0(void*);   // 0x0000000145A102A0
void* sub_0000000145A11690(void*);   // 0x0000000145A11690

// 0x0000000145A03100
void sub_0000000145A03100(void* pArg1, void* pArg2)
{
    if (sub_0000000145A0E530(pArg1))
        sub_00000001456E0CB0(1, sub_0000000145A0EC30(pArg1), pArg2);
    if (sub_0000000145A0E5D0(pArg1))
        sub_00000001456E0CB0(2, sub_0000000145A0EC70(pArg1), pArg2);
    if (sub_0000000145A0E710(pArg1))
        sub_00000001456E0CB0(3, sub_0000000145A102A0(pArg1), pArg2);
    if (sub_00000001457A3650(pArg1))
        sub_00000001456E11F0(4, sub_00000001457A3AB0(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000145A11690(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_0000000145A11690(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
