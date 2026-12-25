// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A6A200;
struct Object_140A6A200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};

// 0x0000000140A6A200
bool sub_0000000140A6A200(Object_140A6A200* pArg1)
{
    if (pArg1->n00 == 4)
        return pArg1->n04 == 255 && pArg1->n0C == 0 && !pArg1->n0A && !pArg1->n08;
    else if (pArg1->n00 == 2)
        return pArg1->n04 == 255 && pArg1->n0C == 0 && !pArg1->n0A && pArg1->n08 < 16;
    else if (pArg1->n04 == 0)
        return pArg1->n00 == 0 && pArg1->n0C == 0 && pArg1->n08 < 16 && pArg1->n0A < 16;
    else if (pArg1->n04 == 3)
        return pArg1->n00 == 0 && pArg1->n0C == 0 && pArg1->n08 < 16 && pArg1->n0A < 16;
    else if (pArg1->n04 == 4)
        return pArg1->n00 == 0 && pArg1->n0C == 0 && pArg1->n08 < 16 && pArg1->n0A < 16;
    else if (pArg1->n0C < 11)
        return pArg1->n00 == 1 && pArg1->n04 == 255 && pArg1->n0C > 0 && pArg1->n0C < 11 && !pArg1->n0A && pArg1->n08 == pArg1->n0C;
    else
        return pArg1->n00 == 1 && pArg1->n04 == 255 && pArg1->n0C >= 11 && pArg1->n0C < 13 && !pArg1->n0A && pArg1->n08 == pArg1->n0C;
}
