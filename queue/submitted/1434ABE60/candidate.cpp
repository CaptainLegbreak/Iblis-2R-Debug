// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ABE60;
struct Object_1434ABE60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001434694F0(void*, void*);   // 0x00000001434694F0

// 0x00000001434ABE60
int sub_00000001434ABE60(Object_1434ABE60* pArg1, void* pArg2)
{
    return sub_00000001434694F0(pArg1->p08, pArg2);
}
