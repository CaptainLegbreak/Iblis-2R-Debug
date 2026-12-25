// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143768950;
struct Object_143768950
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern char g_000000014826C988[];   // 0x000000014826C988
void* sub_0000000142B13330(void*);   // 0x0000000142B13330

// 0x0000000143768950
void* sub_0000000143768950(Object_143768950* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142B13330(pArg1);
    pArg1->p00 = g_000000014826C988;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->p20 = nullptr;
    return pArg1;
}
