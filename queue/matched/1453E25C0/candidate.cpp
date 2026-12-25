// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_00000001451E2590(void*);   // 0x00000001451E2590
int sub_00000001451E2CB0(void*);   // 0x00000001451E2CB0
void* sub_00000001451E2D50(void*);   // 0x00000001451E2D50
void* sub_00000001451E2E20(void*);   // 0x00000001451E2E20
bool sub_00000001453F7130(void*);   // 0x00000001453F7130
bool sub_00000001453F7BD0(void*);   // 0x00000001453F7BD0
bool sub_00000001453F7EF0(void*);   // 0x00000001453F7EF0
bool sub_00000001453F7FE0(void*);   // 0x00000001453F7FE0
void* sub_00000001453FB1D0(void*);   // 0x00000001453FB1D0
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0
void sub_00000001456E1330(int, void*, void*);   // 0x00000001456E1330

// 0x00000001453E25C0
void sub_00000001453E25C0(void* pArg1, void* pArg2)
{
    if (sub_00000001453F7FE0(pArg1))
        sub_00000001456E11F0(1, sub_00000001451E2E20(pArg1), pArg2);
    if (sub_00000001453F7130(pArg1))
        sub_00000001456E1330(2, sub_00000001451E2590(pArg1), pArg2);
    if (sub_00000001453F7EF0(pArg1))
        sub_00000001456E1330(3, sub_00000001451E2D50(pArg1), pArg2);
    if (sub_00000001453F7BD0(pArg1))
        sub_00000001456E0CB0(4, sub_00000001451E2CB0(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001453FB1D0(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001453FB1D0(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
