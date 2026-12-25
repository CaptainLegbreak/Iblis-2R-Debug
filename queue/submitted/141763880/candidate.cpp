// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141763880)(void*, void*);
struct Object_141763880;
struct Object_141763880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void* sub_000000014175D0C0(void*);   // 0x000000014175D0C0

// 0x0000000141763880
void* sub_0000000141763880(void* pArg1, void* pArg2, Object_141763880* pArg3)
{
    Object_141763880* pLocal1 = pArg3;
    (*(Fn_141763880*)sub_000000014175D0C0(pLocal1->p18))(pArg2, &pLocal1->n00);
    return pArg2;
}
