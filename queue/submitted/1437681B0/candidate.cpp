// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437681B0;
struct Object_1437681B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_000000014826CA48[];   // 0x000000014826CA48
void* sub_0000000142B13330(void*);   // 0x0000000142B13330

// 0x00000001437681B0
void* sub_00000001437681B0(Object_1437681B0* pArg1, void* pArg2)
{
    sub_0000000142B13330(pArg1);
    pArg1->p00 = g_000000014826CA48;
    pArg1->p08 = pArg2;
    pArg1->p10 = nullptr;
    return pArg1;
}
