// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7310;
struct Object_1457F7310_1;
struct Object_1457F7310_2;
struct Object_1457F7310_3;
struct Object_1457F7310_4;
struct Object_1457F7310_5;
struct Object_1457F7310_5
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1457F7310_4
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1457F7310_3
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_1457F7310_2
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct Object_1457F7310_1
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1457F7310
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};

bool sub_0000000143D09470(void*, void*);   // 0x0000000143D09470
bool sub_00000001457AA460(void*);   // 0x00000001457AA460
void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0

// 0x00000001457F7310
bool sub_00000001457F7310(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001457AA460(pArg2) && !sub_00000001457AA460(pArg3))
        return false;
    if (!sub_00000001457AA460(pArg2))
        return true;
    if (!sub_00000001457AA460(pArg3))
        return false;
    if (((Object_1457F7310*)sub_00000001457AA4E0(pArg2))->nA8 == ((Object_1457F7310_1*)sub_00000001457AA4E0(pArg3))->nA8)
        return sub_0000000143D09470(((Object_1457F7310_2*)sub_00000001457AA4E0(pArg2))->pB0, ((Object_1457F7310_3*)sub_00000001457AA4E0(pArg3))->pB0);
    return ((Object_1457F7310_4*)sub_00000001457AA4E0(pArg2))->nA8 < ((Object_1457F7310_5*)sub_00000001457AA4E0(pArg3))->nA8;
}
