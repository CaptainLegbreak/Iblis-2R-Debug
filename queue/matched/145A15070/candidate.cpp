// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
int sub_000000014515CD50(void*);   // 0x000000014515CD50
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0
void sub_00000001456E14E0(int, void*, void*);   // 0x00000001456E14E0
int sub_00000001457E0160(void*);   // 0x00000001457E0160
void* sub_00000001457E03E0(void*);   // 0x00000001457E03E0
bool sub_0000000145A16CE0(void*);   // 0x0000000145A16CE0
bool sub_0000000145A16DD0(void*);   // 0x0000000145A16DD0
void* field1(void*, int);   // 0x0000000145A16EC0
void* field3(void*, int);   // 0x0000000145A17110
int sub_0000000145A17190(void*);   // 0x0000000145A17190
void* sub_0000000145A171F0(void*);   // 0x0000000145A171F0

// 0x0000000145A15070
void sub_0000000145A15070(void* pArg1, void* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < sub_000000014515CD50(pArg1); ++nLocal1)
    {
        sub_00000001456E14E0(1, field1(pArg1, nLocal1), pArg2);
    }
    if (sub_0000000145A16DD0(pArg1))
        sub_00000001456E0CF0(2, sub_00000001457E03E0(pArg1), pArg2);
    for (int nLocal2 = 0; nLocal2 < sub_0000000145A17190(pArg1); ++nLocal2)
    {
        sub_00000001456E14E0(5, field3(pArg1, nLocal2), pArg2);
    }
    if (sub_0000000145A16CE0(pArg1))
        sub_00000001456E0CB0(6, sub_00000001457E0160(pArg1), pArg2);
    int nLocal3 = (int)sub_000000014033EFC0(sub_0000000145A171F0(pArg1));
    void* pLocal4 = sub_0000000140362620(sub_0000000145A171F0(pArg1));
    sub_00000001456DE850(pArg2, pLocal4, nLocal3);
}
