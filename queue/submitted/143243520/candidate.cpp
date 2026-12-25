// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143243520;
struct Object_143243520_1;
struct Object_143243520_2;
struct Object_143243520_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_143243520_1
{
    Object_143243520* p00;                  // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
};
struct Object_143243520
{
    char _unk0x00[0x240];
    int n240;                               // 0x240
    char _unk0x244[0x4];
    void* p248;                             // 0x248
    char _unk0x250[0x48];
    Object_143243520_2* p298;               // 0x298
};

// 0x0000000143243520
void sub_0000000143243520(Object_143243520_1* pArg1, int nArg2)
{
    Object_143243520* pLocal1 = pArg1->p00;
    Object_143243520_2* pLocal2 = pLocal1->p298;
    pArg1->n28 = pLocal1->n240;
    pArg1->p30 = pLocal1->p248;
    pArg1->p20 = pLocal2->p28;
    pArg1->p18 = nArg2 != 0 ? pLocal2->p38 : pLocal2->p30;
    do
    {
    } while (0);
}
