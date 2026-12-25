// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A7F90;
struct Object_1412A7F90
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000141182140(void*, void*, void*, void*);   // 0x0000000141182140

// 0x00000001412A7F90
void* sub_00000001412A7F90(Object_1412A7F90* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1412A7F90* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    void* pLocal3 = pArg4;
    void* pLocal4 = pArg5;
    sub_0000000141182140(pLocal1, &pLocal2, &pLocal3, &pLocal4);
    pArg1->p18 = pArg2;
    return pArg1;
}
