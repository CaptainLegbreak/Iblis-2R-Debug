// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060C830;
struct Object_14060C830_1;
struct Object_14060C830_1
{
    Object_14060C830* p00;                  // 0x00
    void* p08;                              // 0x08
};
#pragma pack(push, 1)
struct Object_14060C830
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    void* p2C;                              // 0x2C
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
};
#pragma pack(pop)

unsigned char sub_00000001406C0230(int);   // 0x00000001406C0230
// iblis: differs its result is read at the size this caller uses
bool sub_0000000141562AA0(void*, void*);   // 0x0000000141562AA0

// 0x000000014060C830
unsigned char sub_000000014060C830(Object_14060C830_1* pArg1, Object_14060C830* pArg2)
{
    if (pArg2 == pArg1->p00)
        return 0;
    if (pArg2->n3C != 1)
        return 0;
    if (pArg1->p08 && !sub_0000000141562AA0(pArg2->p2C, pArg1->p08))
        return 0;
    if (sub_00000001406C0230(pArg2->n04))
        return 1;
    return 0;
}
