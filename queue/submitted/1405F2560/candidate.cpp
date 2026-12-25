// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F2560;
struct UNIT;
struct Object_1405F2560
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x24];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3];
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001405F2560
void sub_00000001405F2560(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    Object_1405F2560* pLocal2 = (Object_1405F2560*)sub_00000001405F0F40(pArg1);
    if (nLocal1 != 5 && pLocal2 && pLocal2->n50)
    {
        int nLocal3 = 1;
        pLocal2->n00 = pLocal2->n00 & 0xFFFFFFFE | pLocal2->n54 & 1;
        pLocal2->n04 = pLocal2->n58;
        pLocal2->n08 = pLocal2->n5C;
        pLocal2->n0C = pLocal2->n60;
        pLocal2->n34 = pLocal2->n64;
        pLocal2->n38 = pLocal2->n68;
        pLocal2->n3C = pLocal2->n6C;
    }
}
