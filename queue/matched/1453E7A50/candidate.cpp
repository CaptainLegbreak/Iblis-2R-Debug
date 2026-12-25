// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000145219170(void*);   // 0x0000000145219170
int sub_000000014521AA90(void*);   // 0x000000014521AA90
bool sub_00000001453F72C0(void*);   // 0x00000001453F72C0
bool sub_00000001453F7770(void*);   // 0x00000001453F7770
void* sub_00000001453FB2D0(void*);   // 0x00000001453FB2D0
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0C30(int, int, void*);   // 0x00000001456E0C30
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0

// 0x00000001453E7A50
void sub_00000001453E7A50(void* pArg1, void* pArg2)
{
    if (sub_00000001453F7770(pArg1))
        sub_00000001456E0C30(1, sub_000000014521AA90(pArg1), pArg2);
    if (sub_00000001453F72C0(pArg1))
        sub_00000001456E11F0(2, sub_0000000145219170(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001453FB2D0(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001453FB2D0(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
