// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C4110;
struct Object_1412C4110
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_00000001412BA880(void*, void*);   // 0x00000001412BA880

// 0x00000001412C4110
void* sub_00000001412C4110(Object_1412C4110* pArg1, void* pArg2, void* pArg3)
{
    Object_1412C4110* pLocal1 = pArg1;
    sub_00000001412BA880(pLocal1, pArg2);
    pArg1->p18 = pArg3;
    return pArg1;
}
