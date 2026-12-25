// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001435643C0(void*, void*, void*);   // 0x00000001435643C0
void* sub_0000000143566190(void*);   // 0x0000000143566190
void sub_00000001435662F0(void*);   // 0x00000001435662F0

// 0x0000000143563B50
bool sub_0000000143563B50(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143566190(&pLocal1);
    bool bLocal2 = sub_00000001435643C0(pArg1, pArg2, &pLocal1);
    sub_00000001435662F0(&pLocal1);
    return bLocal2;
}
