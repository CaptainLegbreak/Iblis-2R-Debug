// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405FBD60;
struct Object_1405FBD60_1;
struct Object_1405FBD60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1405FBD60
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_00000001405FBA40(void*, int, int);   // 0x00000001405FBA40

// 0x00000001405FBD60
int sub_00000001405FBD60(Object_1405FBD60* pArg1, Object_1405FBD60_1* pArg2)
{
    if (pArg1->n10 == 0)
        pArg1->n10 = 1;
    else if (pArg1->n10 == 2)
        return 1;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        if (pArg2->n00 > sub_0000000140348780() / 2 - 10)
            return 1;
        break;
    case 2:
        if (pArg2->n00 < sub_0000000140348780() / 2 + 10)
            return 1;
        break;
    case 3:
        return 1;
    }
    sub_00000001405FBA40(pArg1, pArg2->n00, pArg2->n04);
    return 1;
}
