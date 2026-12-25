// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_00000001453DA7D0(void*);   // 0x00000001453DA7D0
bool sub_00000001453DA910(void*);   // 0x00000001453DA910
void* sub_00000001453DAF30(void*);   // 0x00000001453DAF30
void* sub_00000001453DB890(void*);   // 0x00000001453DB890
int sub_00000001453DB9B0(void*);   // 0x00000001453DB9B0
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0

// 0x00000001453D4D80
void sub_00000001453D4D80(void* pArg1, void* pArg2)
{
    if (sub_00000001453DA7D0(pArg1))
        sub_00000001456E0CF0(1, sub_00000001453DAF30(pArg1), pArg2);
    if (sub_00000001453DA910(pArg1))
        sub_00000001456E0CB0(2, sub_00000001453DB9B0(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001453DB890(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001453DB890(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
