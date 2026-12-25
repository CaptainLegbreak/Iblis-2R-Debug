// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141116570;
struct Object_141116570_1;
struct Object_141116570_2;
struct Object_141116570_3;
struct Object_141116570_3
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_141116570_2
{
    char _unk0x00[0x1DE8];
    void* p1DE8;                            // 0x1DE8
};
struct Object_141116570_1
{
    Object_141116570_2* p00;                // 0x00
    Object_141116570_3* p08;                // 0x08
};
struct Object_141116570
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    char _unk0xA0[0x120];
    void* p1C0;                             // 0x1C0
};

// 0x0000000141116570
bool sub_0000000141116570(Object_141116570_1* pArg1, Object_141116570* pArg2)
{
    return pArg2->p1C0 == pArg1->p00->p1DE8 && pArg2->p98 == pArg1->p08->p98;
}
