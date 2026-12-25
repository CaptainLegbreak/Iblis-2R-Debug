// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014295E210(void*);   // 0x000000014295E210
void* sub_000000014295E2A0(void*);   // 0x000000014295E2A0
void* sub_00000001429702E0(void*, void*);   // 0x00000001429702E0
void sub_000000014299EAF0(char*, char const*, unsigned long long);   // 0x000000014299EAF0

// 0x000000014295E3A0
void* sub_000000014295E3A0(void* pArg1, void* pArg2, void* pArg3)
{
    char* pLocal1 = (char*)sub_000000014295E210(pArg1);
    if (pLocal1[0] != 37)
        return pArg1;
    char* pLocal2 = (char*)sub_000000014295E2A0(pLocal1);
    if (!pLocal2[0])
        return pLocal1;
    sub_000000014299EAF0((char*)pArg2, (char const*)pLocal1, (unsigned long long)sub_00000001429702E0((void*)((long long)pLocal2 - (long long)pLocal1 + 1), pArg3));
    return pArg2;
}
