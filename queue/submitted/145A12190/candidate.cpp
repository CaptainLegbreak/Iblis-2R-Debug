// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0
void* sub_0000000145A12750(void*);   // 0x0000000145A12750
bool sub_0000000145A12770(void*);   // 0x0000000145A12770
bool sub_0000000145A127C0(void*);   // 0x0000000145A127C0
int sub_0000000145A128C0(void*);   // 0x0000000145A128C0
void* sub_0000000145A129D0(void*);   // 0x0000000145A129D0

// 0x0000000145A12190
void sub_0000000145A12190(void* pArg1, void* pArg2)
{
    if (sub_0000000145A127C0(pArg1))
        sub_00000001456E0CB0(3, sub_0000000145A128C0(pArg1), pArg2);
    if (sub_0000000145A12770(pArg1))
        sub_00000001456E11F0(10, sub_0000000145A12750(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000145A129D0(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_0000000145A129D0(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
