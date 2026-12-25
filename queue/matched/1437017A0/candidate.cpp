// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern "C" __declspec(dllimport) void GetSystemTimeAsFileTime(void*);

// 0x00000001437017A0
void* sub_00000001437017A0()
{
    unsigned long long nLocal1;
    GetSystemTimeAsFileTime(&nLocal1);
    return (char*)(nLocal1 / 0x2710) - 11644473600000;
}
