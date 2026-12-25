// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140367A90();   // 0x0000000140367A90
int sub_0000000143AAEA00(unsigned long long, char*, unsigned long long, char const*, void*, char*);   // 0x0000000143AAEA00

// 0x000000014533CDE0
int sub_000000014533CDE0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143AAEA00(*(long long*)sub_0000000140367A90() | 2, nullptr, 0, (char const*)pArg1, pArg2, (char*)pArg3);
    return nLocal1 < 0 ? -1 : nLocal1;
}
