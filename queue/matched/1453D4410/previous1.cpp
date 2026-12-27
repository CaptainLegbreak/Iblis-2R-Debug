// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000143E0BC50(void*);   // 0x0000000143E0BC50
bool sub_00000001453DA690(void*);   // 0x00000001453DA690
bool sub_00000001453DA820(void*);   // 0x00000001453DA820
void* sub_00000001453DAF50(void*);   // 0x00000001453DAF50
void* sub_00000001453DB910(void*);   // 0x00000001453DB910
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0

// 0x00000001453D4410
void sub_00000001453D4410(void* pArg1, void* pArg2)
{
    if (sub_00000001453DA820(pArg1))
        sub_00000001456E0CF0(1, sub_00000001453DAF50(pArg1), pArg2);
    if (sub_00000001453DA690(pArg1))
        sub_00000001456E11F0(2, sub_0000000143E0BC50(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001453DB910(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001453DB910(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
