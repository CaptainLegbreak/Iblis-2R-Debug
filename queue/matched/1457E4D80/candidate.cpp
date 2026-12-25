// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001415A5A80(int);   // 0x00000001415A5A80
void sub_0000000143A44424(int);   // 0x0000000143A44424
extern "C" __declspec(dllimport) int GetLastError();

// 0x00000001457E4D80
void sub_00000001457E4D80()
{
    int nLocal1 = GetLastError();
    sub_0000000143A44424(sub_00000001415A5A80(nLocal1));
}
