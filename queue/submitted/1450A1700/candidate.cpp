// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450A1700;
struct Object_1450A1700
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_00000001450C89B0(void*, void*);   // 0x00000001450C89B0

// 0x00000001450A1700
void* sub_00000001450A1700(Object_1450A1700* pArg1, void* pArg2, void* pArg3)
{
    Object_1450A1700* pLocal1 = pArg1;
    sub_00000001450C89B0(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    return pArg1;
}
