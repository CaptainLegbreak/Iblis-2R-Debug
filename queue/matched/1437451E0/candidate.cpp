// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437451E0;
struct Object_1437451E0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_0000000143745310(void*, void*, void*);   // 0x0000000143745310

// 0x00000001437451E0
void* sub_00000001437451E0(Object_1437451E0* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143745310(pArg1->p20, pArg2, pArg3);
}
