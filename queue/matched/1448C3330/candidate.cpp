// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C3330;
struct Object_1448C3330
{
    char _unk0x00[0x4A0];
    unsigned char n4A0;                     // 0x4A0
};

void* sub_00000001448F7790(void*);   // 0x00000001448F7790
void* sub_00000001449285F0(void*, void*, void*);   // 0x00000001449285F0

// 0x00000001448C3330
void* sub_00000001448C3330(Object_1448C3330* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n4A0;
    sub_00000001449285F0(pLocal1, pArg2, sub_00000001448F7790(pArg3));
    return pArg2;
}
