// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444FDB60;
struct Object_1444FDB60_1;
struct Object_1444FDB60_1
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    void* p58;                              // 0x58
};
struct Object_1444FDB60
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x8];
    void* p58;                              // 0x58
};

// 0x00000001444FDB60
void sub_00000001444FDB60(Object_1444FDB60_1* pArg1, Object_1444FDB60* pArg2)
{
    void* pLocal1 = pArg2->p58;
    pArg2->p58 = pArg1->p58;
    pArg1->p58 = pLocal1;
    pLocal1 = pArg2->p38;
    pArg2->p38 = pArg1->p38;
    pArg1->p38 = pLocal1;
    pLocal1 = pArg2->p40;
    pArg2->p40 = pArg1->p40;
    pArg1->p40 = pLocal1;
    pLocal1 = pArg2->p48;
    pArg2->p48 = pArg1->p48;
    pArg1->p48 = pLocal1;
}
