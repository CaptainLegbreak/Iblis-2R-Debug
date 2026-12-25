// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143985A50;
struct Object_143985A50_1;
struct Object_143985A50_1
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_143985A50
{
    char _unk0x00[0x8];
    Object_143985A50_1* p08;                // 0x08
};

// 0x0000000143985A50
void sub_0000000143985A50(Object_143985A50* pArg1, void* pArg2)
{
    pArg1->p08->pB0 = pArg2;
}
