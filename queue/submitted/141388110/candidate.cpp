// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141388110;
struct Object_141388110
{
    void* _unk0x00[4];
};

void sub_00000001406784C0(void*);   // 0x00000001406784C0
void* sub_00000001412A48F0(void*, void*);   // 0x00000001412A48F0
void* sub_00000001413A2D60(void*, void*);   // 0x00000001413A2D60

// 0x0000000141388110
void* sub_0000000141388110(void* pArg1, void* pArg2, void* pArg3)
{
    Object_141388110 tLocal1;
    sub_00000001412A48F0(&tLocal1, pArg1);
    sub_00000001412A48F0(pArg2, sub_00000001413A2D60(&tLocal1, pArg3));
    sub_00000001406784C0(&tLocal1);
    return pArg2;
}
