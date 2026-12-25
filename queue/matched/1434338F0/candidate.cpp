// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434339D0;
struct Object_1434339D0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_00000001434339D0(Object_1434339D0*, void*, void*);   // 0x00000001434339D0

// 0x00000001434338F0
void* sub_00000001434338F0(Object_1434339D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001434339D0(pArg1, pArg2, pArg3);
    pArg1->p20 = pArg4;
    return pArg1;
}
