// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A0B40;
struct Object_1434A0B40
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

bool sub_00000001434A2030(void*, int);   // 0x00000001434A2030

// 0x00000001434A0B40
bool sub_00000001434A0B40(Object_1434A0B40* pArg1)
{
    return sub_00000001434A2030(pArg1->p08, pArg1->n10);
}
