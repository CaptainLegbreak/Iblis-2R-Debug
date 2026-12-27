// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437DC0F0;
struct Object_1437DC0F0
{
    unsigned long long* p00;                // 0x00
    unsigned char* p08;                     // 0x08
    void** p10;                             // 0x10
};

extern "C" __declspec(dllimport) void ResumeThread(void*);

// 0x00000001437DC0F0
void sub_00000001437DC0F0(Object_1437DC0F0* pArg1)
{
    for (unsigned long long n = 0; n < *pArg1->p00; ++n)
    {
        if (!pArg1->p08[n])
            continue;
        ResumeThread(pArg1->p10[n]);
    }
}
