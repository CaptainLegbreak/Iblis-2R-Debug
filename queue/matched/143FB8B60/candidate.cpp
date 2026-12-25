// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB8B60;
struct Object_143FB8B60_1;
struct Object_143FB8B60_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    void* p60;                              // 0x60
};
struct Object_143FB8B60
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    void* p60;                              // 0x60
};

extern char g_00000001489D8468[];   // 0x00000001489D8468
void* sub_0000000143FB84A0(void*, void*);   // 0x0000000143FB84A0
void* sub_0000000143FB8A60(void*, void*);   // 0x0000000143FB8A60
// iblis: differs its result is used here

// 0x0000000143FB8B60
void* sub_0000000143FB8B60(Object_143FB8B60* pArg1, Object_143FB8B60_1* pArg2)
{
    sub_0000000143FB8A60(pArg1, pArg2);
    pArg1->p00 = g_00000001489D8468;
    void* pLocal1 = &pArg1->n48;
    sub_0000000143FB84A0(pLocal1, &pArg2->n48);
    pArg1->p60 = pArg2->p60;
    return pArg1;
}
