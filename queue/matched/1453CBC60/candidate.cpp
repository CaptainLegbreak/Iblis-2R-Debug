// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000143CC55B0(void*);   // 0x0000000143CC55B0
void* sub_0000000143CC5750(void*);   // 0x0000000143CC5750
void* sub_0000000143CC68C0(void*);   // 0x0000000143CC68C0
bool sub_00000001453D0C00(void*);   // 0x00000001453D0C00
bool sub_00000001453D0C50(void*);   // 0x00000001453D0C50
bool sub_00000001453D0D40(void*);   // 0x00000001453D0D40
void* sub_00000001453D1760(void*);   // 0x00000001453D1760
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0

// 0x00000001453CBC60
void sub_00000001453CBC60(void* pArg1, void* pArg2)
{
    if (sub_00000001453D0C50(pArg1))
        sub_00000001456E11F0(1, sub_0000000143CC5750(pArg1), pArg2);
    if (sub_00000001453D0C00(pArg1))
        sub_00000001456E11F0(2, sub_0000000143CC55B0(pArg1), pArg2);
    if (sub_00000001453D0D40(pArg1))
        sub_00000001456E11F0(3, sub_0000000143CC68C0(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_00000001453D1760(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_00000001453D1760(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
