// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014157A810(void*);   // 0x000000014157A810
void* sub_000000014157A830(void*);   // 0x000000014157A830
float sub_0000000142997730(void*, ...);   // 0x0000000142997730

// 0x0000000141579F00
float sub_0000000141579F00(void* pArg1)
{
    long long nLocal1 = (unsigned long long)(long long)sub_000000014157A810(pArg1) / 0x400;
    void* pLocal2 = sub_000000014157A830(pArg1);
    return sub_0000000142997730((void*)"%s - %zu KB", pLocal2, nLocal1);
}
