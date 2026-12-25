// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F9A20;
struct Object_1442F9A20
{
    char _unk0x00[0x320];
    short an320[1];                         // 0x320
    char _unk0x322[0x11FE];
    short an1520[1];                        // 0x1520
};

void* sub_00000001401FA76B(void*, void*);   // 0x00000001401FA76B

// 0x00000001442F9A20
void* sub_00000001442F9A20(Object_1442F9A20* pArg1)
{
    void* pLocal1 = &pArg1->an320[256];
    void* pLocal2 = &pArg1->an1520[256];
    return sub_00000001401FA76B(pLocal1, pLocal2);
}
