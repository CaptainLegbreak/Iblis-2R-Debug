// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014159C280(void*, void*, void*, void*);   // 0x000000014159C280
// iblis: differs this caller does not show the class behind the pointer
long StringCopyWorkerW(wchar_t*, unsigned long long, unsigned long long*, wchar_t const*, unsigned long long);   // 0x000000014159C2F0

// 0x00000001415A3950
int sub_00000001415A3950(short* pArg1, long long nArg2, void* pArg3)
{
    long long nLocal1;
    int nLocal2 = sub_000000014159C280(pArg1, (void*)nArg2, &nLocal1, (void*)0x7FFFFFFF);
    if (nLocal2 >= 0)
        nLocal2 = StringCopyWorkerW((wchar_t*)(&pArg1[nLocal1]), nArg2 - nLocal1, nullptr, (wchar_t const*)pArg3, 0x7FFFFFFE);
    return nLocal2;
}
