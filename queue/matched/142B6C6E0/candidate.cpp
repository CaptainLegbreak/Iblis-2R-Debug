// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B6C6E0;
struct Object_142B6C6E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void* sub_0000000142B6DE90(void*, void*);   // 0x0000000142B6DE90

// 0x0000000142B6C6E0
void* sub_0000000142B6C6E0(Object_142B6C6E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_142B6C6E0* pLocal1 = pArg1;
    sub_0000000142B6DE90(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    pArg1->p28 = pArg6;
    pArg1->p30 = pArg7;
    return pArg1;
}
