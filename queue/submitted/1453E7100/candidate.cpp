// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_00000001453F7720(void*);   // 0x00000001453F7720
bool sub_00000001453F7A90(void*);   // 0x00000001453F7A90
bool sub_00000001453F7D10(void*);   // 0x00000001453F7D10
void* sub_00000001453F8140(void*);   // 0x00000001453F8140
int sub_00000001453F93A0(void*);   // 0x00000001453F93A0
int sub_00000001453F94F0(void*);   // 0x00000001453F94F0
void* sub_00000001453FB210(void*);   // 0x00000001453FB210
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0

// 0x00000001453E7100
void sub_00000001453E7100(void* pArg1, void* pArg2)
{
    if (sub_00000001453F7A90(pArg1))
        sub_00000001456E0CB0(1, sub_00000001453F93A0(pArg1), pArg2);
    if (sub_00000001453F7D10(pArg1))
        sub_00000001456E0CB0(2, sub_00000001453F94F0(pArg1), pArg2);
    if (sub_00000001453F7720(pArg1))
        sub_00000001456E0CF0(3, sub_00000001453F8140(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001453FB210(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001453FB210(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
