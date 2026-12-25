// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014157A830(void*);   // 0x000000014157A830
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000141577F70
bool sub_0000000141577F70(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014157A830(pArg3);
    void* pLocal2 = sub_000000014157A830(pArg2);
    return bcStrCmp(pLocal2, pLocal1) < 0;
}
