// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327DC60;
struct Object_14327DC60_1;
struct Object_14327DC60_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_14327DC60
{
    void* p00;                              // 0x00
    Object_14327DC60_1* p08;                // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern char g_000000014818C800[];   // 0x000000014818C800

// 0x000000014327DC60
void* sub_000000014327DC60(Object_14327DC60* pArg1, Object_14327DC60_1* pArg2)
{
    pArg1->p00 = g_000000014818C800;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
