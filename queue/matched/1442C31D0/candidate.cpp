// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C31D0;
struct Object_1442C31D0
{
    char _unk0x00[0x10A4];
    int an10A4[1];                          // 0x10A4
    char _unk0x10A8[0xB8];
    unsigned char n1160;                    // 0x1160
    unsigned char an1161[1];                // 0x1161
};

// 0x00000001442C31D0
void sub_00000001442C31D0(Object_1442C31D0* pArg1)
{
    if (pArg1->an10A4[1] == pArg1->an10A4[2])
    {
        pArg1->n1160 = 3;
        pArg1->an1161[0] = 1;
        pArg1->an1161[1] = 2;
        return;
    }
    if (pArg1->an10A4[1] == pArg1->an10A4[3])
    {
        pArg1->n1160 = 2;
        pArg1->an1161[0] = 1;
        pArg1->an1161[1] = 3;
        return;
    }
    pArg1->n1160 = 1;
    pArg1->an1161[0] = 2;
    pArg1->an1161[1] = 3;
}
