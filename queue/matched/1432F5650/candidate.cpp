// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5650;
struct Object_1432F5650
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x60];
    unsigned char nC0;                      // 0xC0
};

void sub_00000001432F6C30(void*, void*, void*);   // 0x00000001432F6C30
void* sub_0000000143323350(void*, void*);   // 0x0000000143323350

// 0x00000001432F5650
void* sub_00000001432F5650(void* pArg1, Object_1432F5650* pArg2, void* pArg3)
{
    Object_1432F5650* pLocal1 = pArg2;
    sub_00000001432F6C30(pArg1, pLocal1->p10, pArg3);
    sub_00000001432F6C30(pArg1, pLocal1->p50, pArg3);
    sub_00000001432F6C30(pArg1, pLocal1->p58, pArg3);
    sub_00000001432F6C30(pArg1, pLocal1->p40, pArg3);
    return sub_0000000143323350(&pLocal1->nC0, &pArg3);
}
