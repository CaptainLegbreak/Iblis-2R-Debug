// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141196BB0;
struct Object_141196BB0_1;
struct Object_141196BB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_141196BB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141199300(void*, void*, void*);   // 0x0000000141199300
void* sub_0000000141245240(void*);   // 0x0000000141245240
void* sub_0000000141245440(void*);   // 0x0000000141245440
void* sub_00000001412C0DA0(void*, void*);   // 0x00000001412C0DA0

// 0x0000000141196BB0
void* sub_0000000141196BB0(Object_141196BB0* pArg1, Object_141196BB0_1* pArg2)
{
    Object_141196BB0* pLocal1 = pArg1;
    sub_0000000141199300(pLocal1, sub_0000000141245440(&pArg2->n00), nullptr);
    void* pLocal2 = &pArg1->n10;
    sub_00000001412C0DA0(pLocal2, sub_0000000141245240(&pArg2->n10));
    return pArg1;
}
