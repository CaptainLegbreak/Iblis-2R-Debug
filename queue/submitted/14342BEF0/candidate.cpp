// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BEF0;
struct Object_14342BEF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

extern "C" __declspec(dllimport) void ResetEvent(void*);
extern "C" __declspec(dllimport) void SetEvent(void*);

// 0x000000014342BEF0
void sub_000000014342BEF0(Object_14342BEF0* pArg1)
{
    if (pArg1->n10 == 0)
        return;
    ResetEvent(pArg1->p08);
    SetEvent(pArg1->p00);
}
