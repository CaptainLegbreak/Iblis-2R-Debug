// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C6B930;
struct Object_140C6B930_1;
struct Object_140C6B930_2;
struct UNIT;
struct Object_140C6B930_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C6B930_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C6B930
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_140C6B930_2* p10;                // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};

int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140C6B930
bool sub_0000000140C6B930(Object_140C6B930* pArg1, Object_140C6B930_1* pArg2, unsigned char nArg3)
{
    if (UnitGetType(pArg1->p00) == 1)
        return pArg2->n00 == 1 && Byte(pArg1->p10->n106) != Byte(1);
    if (STATES_CheckState(pArg1->p00, 186))
        return (nArg3 || pArg1->n20) && Byte(pArg1->p10->n106) != Byte(1) && pArg2->n04 == 4;
    if (pArg2->n00 == 4 || pArg2->n00 == 1)
        return true;
    if (STATES_CheckState(pArg1->p00, 7))
        return false;
    if (pArg2->n00 == 2 || pArg2->n04 == 0 || pArg2->n04 == 3)
        return true;
    return pArg2->n04 == 4 && (nArg3 || pArg1->n20);
}
