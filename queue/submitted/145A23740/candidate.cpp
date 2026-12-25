// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0EB0(int, float, void*);   // 0x00000001456E0EB0
void sub_00000001456E0F50(int, unsigned char, void*);   // 0x00000001456E0F50
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0
float sub_0000000145A26560(void*);   // 0x0000000145A26560
void* sub_0000000145A265E0(void*);   // 0x0000000145A265E0
bool sub_0000000145A26640(void*);   // 0x0000000145A26640
bool sub_0000000145A26780(void*);   // 0x0000000145A26780
bool sub_0000000145A26870(void*);   // 0x0000000145A26870
bool sub_0000000145A26A50(void*);   // 0x0000000145A26A50
void* sub_0000000145A27AA0(void*);   // 0x0000000145A27AA0

// 0x0000000145A23740
void sub_0000000145A23740(void* pArg1, void* pArg2)
{
    if (sub_0000000145A26780(pArg1))
        sub_00000001456E11F0(10, sub_0000000145A265E0(pArg1), pArg2);
    if (sub_0000000145A26870(pArg1))
        sub_00000001456E0F50(20, sub_0000000145A26A50(pArg1), pArg2);
    if (sub_0000000145A26640(pArg1))
        sub_00000001456E0EB0(30, sub_0000000145A26560(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000145A27AA0(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_0000000145A27AA0(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
