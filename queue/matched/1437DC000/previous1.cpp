// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DC000;
struct Object_1437DC000
{
    unsigned long long* p00;                // 0x00
    void** p08;                             // 0x08
};

extern "C" __declspec(dllimport) void CloseHandle(void*);

// 0x00000001437DC000
void sub_00000001437DC000(Object_1437DC000* pArg1)
{
    for (unsigned long long nLocal1 = 0; nLocal1 < *pArg1->p00; ++nLocal1)
    {
        CloseHandle(pArg1->p08[nLocal1]);
    }
}
