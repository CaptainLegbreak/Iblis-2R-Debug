// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0
int sub_0000000145869B70(void*);   // 0x0000000145869B70
bool sub_0000000145869B90(void*);   // 0x0000000145869B90
bool sub_0000000145869BE0(void*);   // 0x0000000145869BE0
bool sub_0000000145869C30(void*);   // 0x0000000145869C30
void* sub_0000000145869C80(void*);   // 0x0000000145869C80
void* sub_0000000145869D50(void*);   // 0x0000000145869D50
void* sub_0000000145869E60(void*);   // 0x0000000145869E60

// 0x0000000145869530
void sub_0000000145869530(void* pArg1, void* pArg2)
{
    if (sub_0000000145869B90(pArg1))
        sub_00000001456E0CB0(1, sub_0000000145869B70(pArg1), pArg2);
    if (sub_0000000145869C30(pArg1))
        sub_00000001456E0CF0(2, sub_0000000145869D50(pArg1), pArg2);
    if (sub_0000000145869BE0(pArg1))
        sub_00000001456E11F0(3, sub_0000000145869C80(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000145869E60(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_0000000145869E60(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
