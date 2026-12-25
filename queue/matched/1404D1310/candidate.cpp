// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140367A90();   // 0x0000000140367A90
int sub_0000000143AAEA00(unsigned long long, char*, unsigned long long, char const*, void*, char*);   // 0x0000000143AAEA00

// 0x00000001404D1310
int sub_00000001404D1310(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000143AAEA00(*(long long*)sub_0000000140367A90() | 2, (char*)pArg1, (unsigned long long)pArg2, (char const*)pArg3, nullptr, (char*)pArg4);
    return nLocal1 < 0 ? -1 : nLocal1;
}
