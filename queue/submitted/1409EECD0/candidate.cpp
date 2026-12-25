// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EEBC0_1;
struct Object_1409EECD0;
struct UNIT;
struct Object_1409EECD0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x2C];
    int* p40;                               // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x24];
    UNIT* p70;                              // 0x70
    char _unk0x78[0x15];
    unsigned char n8D;                      // 0x8D
    char _unk0x8E[0x2F3];
    unsigned char n381;                     // 0x381
};
struct Object_1409EEBC0_1
{
    char _unk0x00[0x38];
    Object_1409EECD0* p38;                  // 0x38
};

extern unsigned char g_0000000149947545;   // 0x0000000149947545
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
unsigned char sub_00000001409EEBC0(Object_1409EEBC0_1*);   // 0x00000001409EEBC0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8BB0(void*);   // 0x00000001409F8BB0
void sub_0000000140B07FB0(void*);   // 0x0000000140B07FB0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409EECD0
unsigned char sub_00000001409EECD0(Object_1409EEBC0_1* pArg1)
{
    Object_1409EECD0* pLocal1 = pArg1->p38;
    if (pLocal1->p70)
    {
        UNIT* pLocal2 = pLocal1->p70;
        if (!(pLocal1->n48 & 0x10) || !g_0000000149947545 || *pLocal1->p40 != 1 || !pLocal1->n381)
        {
            pLocal1->n10 = UnitGetGameX(pLocal2);
            pLocal1->n12 = UnitGetGameY(pLocal2);
        }
        if (!pLocal1->n10 && !pLocal1->n12)
            return 0;
        switch (UnitGetType(pLocal2))
        {
        case 4:
            return 4;
        case 2:
            if (sub_00000001409F8BB0(pLocal2))
                return sub_00000001409EEBC0(pArg1);
            return 2;
        case 0:
        case 1:
            if (pLocal1->n8D)
                sub_0000000140B07FB0(pLocal1);
            return 1;
        }
    }
    return 1;
}
