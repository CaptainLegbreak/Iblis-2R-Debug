// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
bool sub_000000014068E330(int);   // 0x000000014068E330

// 0x000000014068E3B0
int sub_000000014068E3B0(void* pArg1, int nArg2)
{
    void* pLocal1;
    void* pLocal2;
    return nArg2 > 0 ? sub_000000014068E330(*(char*)(pLocal2 = pArg1, sub_000000014033AC50(pLocal2, (void*)(long long)(nArg2 - 1)))) && !sub_000000014068E330(*(char*)(pLocal1 = pArg1, sub_000000014033AC50(pLocal1, (void*)(long long)nArg2))) ? 1 : 0 : 1;
}
