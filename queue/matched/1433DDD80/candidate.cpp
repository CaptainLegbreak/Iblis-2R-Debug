// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD80;
struct Object_1433DDD80
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

// 0x00000001433DDD80
bool sub_00000001433DDD80(Object_1433DDD80* pArg1)
{
    return pArg1->n08 >= 0 ? true : false;
}
