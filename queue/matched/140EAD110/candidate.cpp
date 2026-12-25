// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EAD110;
struct Object_140EAD110_1;
struct Object_140EAD110_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xD];
    unsigned char n0F;                      // 0x0F
};
struct Object_140EAD110
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x0000000140EAD110
bool sub_0000000140EAD110(Object_140EAD110* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 201)
    {
        if (sub_00000001409A5180(pArg4, 14, 0) == 1)
            return false;
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 14, 3) && !sub_00000001409A5180(pArg4, 14, 4))
            return true;
        else if (sub_00000001409A5180(pArg4, 14, 3) == 1)
            return true;
    }
    else if (nArg2 == 210)
    {
        if (sub_00000001409A5180(pArg4, 14, 4) == 1)
            return true;
    }
    else if (nArg2 == 251)
    {
        Object_140EAD110_1* pLocal1 = (Object_140EAD110_1*)(&pArg1->n20);
        if (pArg1->n11 == 1 && pLocal1->n01 == 1 && !pLocal1->n0F)
            return true;
    }
    else if (sub_00000001409A5180(pArg4, 14, 13))
    {
        if (nArg2 == 176 && !sub_00000001409A5180(pArg4, 14, 6))
            return true;
        if (nArg2 == 175 && !sub_00000001409A5180(pArg4, 14, 7))
            return true;
        if (nArg2 == 177 && !sub_00000001409A5180(pArg4, 14, 8))
            return true;
        if (nArg2 == 202 && !sub_00000001409A5180(pArg4, 14, 9))
            return true;
        if (nArg2 == 244 && !sub_00000001409A5180(pArg4, 14, 10))
            return true;
        if (nArg2 == 178 && !sub_00000001409A5180(pArg4, 14, 11))
            return true;
    }
    return false;
}
