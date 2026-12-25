// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434390;
struct Object_143434390
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

// 0x0000000143434390
bool sub_0000000143434390(Object_143434390* pArg1)
{
    return pArg1->p10 == pArg1->p20 ? true : false;
}
