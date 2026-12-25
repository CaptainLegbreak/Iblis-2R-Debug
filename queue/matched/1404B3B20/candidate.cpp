// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B3B20;
struct Object_1404B3B20_1;
struct Object_1404B3B20_1
{
    char _unk0x00[0x20];
    Object_1404B3B20* p20;                  // 0x20
};
struct Object_1404B3B20
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
};

// 0x00000001404B3B20
int sub_00000001404B3B20(void* pArg1, Object_1404B3B20_1* pArg2)
{
    Object_1404B3B20* pLocal1 = pArg2->p20;
    if (pLocal1)
    {
        if (pLocal1->n06 & 0x20)
            return 1;
        if (pLocal1->n06 & 8)
            return 2;
        if (pLocal1->n06 & 0x10)
            return 3;
        if (pLocal1->n06 & 0x40)
            return 4;
        if (pLocal1->n06 & 0x80)
            return 6;
        if (pLocal1->n06 & 0x400)
            return 5;
    }
    return 0;
}
