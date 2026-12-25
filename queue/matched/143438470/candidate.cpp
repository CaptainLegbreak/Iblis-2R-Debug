// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143438470;
struct Object_143438470
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x3];
    unsigned char an0C[1];                  // 0x0C
};

// 0x0000000143438470
unsigned char sub_0000000143438470(void* pArg1, void* pArg2, void* pArg3, Object_143438470* pArg4)
{
    if (pArg4->n00 >= 20 && !pArg4->n04 && !pArg4->n05 && pArg4->an08[0] == 78 && pArg4->an08[1] == 114 && pArg4->an08[2] == 109 && pArg4->an08[3] == 50 && pArg4->an0C[0] == 2)
        return 1;
    else
        return 0;
}
