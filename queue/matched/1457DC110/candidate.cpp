// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457DC110;
struct Object_1457DC110
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned long long n10;                 // 0x10
};

// 0x00000001457DC110
unsigned char sub_00000001457DC110(Object_1457DC110* pArg1)
{
    if (pArg1->n00 <= 0)
        return 0;
    if (pArg1->n00 % 15)
        return 0;
    if (pArg1->n00 < 15)
        return 0;
    if (pArg1->n04 <= 0)
        return 0;
    if (pArg1->n04 < 10)
        return 0;
    if (pArg1->n08 && (pArg1->n10 < (unsigned long long)(pArg1->n00 << 1) || pArg1->n10 < 30))
        return 0;
    return 1;
}
