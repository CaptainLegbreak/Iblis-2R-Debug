// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void GetSystemTimeAsFileTime(void*);

// 0x000000014345B2F0
double sub_000000014345B2F0()
{
    void* pLocal1;
    GetSystemTimeAsFileTime(&pLocal1);
    return (double)((long long)((char*)pLocal1 - 116444736000000000) / 0x2710);
}
