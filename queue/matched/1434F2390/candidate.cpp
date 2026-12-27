// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F2390;
struct Object_1434F2390
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
};

// 0x00000001434F2390
int sub_00000001434F2390(Object_1434F2390* param, void** buffer)
{
    Object_1434F2390* infoptr = param;
    *buffer = infoptr->p10;
    return infoptr->n1C;
}
