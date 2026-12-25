// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439740D0;
struct Object_1439740D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_00000001483A0D10[];   // 0x00000001483A0D10
void* sub_00000001439286D0(void*, void*);   // 0x00000001439286D0
// iblis: differs its result is used here

// 0x00000001439740D0
void* sub_00000001439740D0(Object_1439740D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001439286D0(pArg1, pArg2);
    pArg1->p00 = g_00000001483A0D10;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    return pArg1;
}
