// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2BE10;
struct Object_140A2BE10_1;
struct Object_140A2BE10_2;
struct Object_140A2BE10_3;
struct Object_140A2BE10_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A2BE10_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A2BE10_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140A2BE10_3* p18;                // 0x18
};
struct Object_140A2BE10
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140A2BE10_2* p18;                // 0x18
};

// 0x0000000140A2BE10
int sub_0000000140A2BE10(Object_140A2BE10* pArg1, Object_140A2BE10_1* pArg2)
{
    if (pArg1->n08 > pArg2->n08)
        return 1;
    else if (pArg1->n08 == pArg2->n08)
    {
        switch (pArg2->n08)
        {
        case 0:
            if (pArg1->p18->n04 > pArg2->p18->n04)
                return 1;
            break;
        case 1:
            if (pArg1->p18->n00 < pArg2->p18->n00)
                return 1;
            break;
        case 2:
            if (pArg1->p18->n04 < pArg2->p18->n04)
                return 1;
            break;
        case 3:
            if (pArg1->p18->n00 > pArg2->p18->n00)
                return 1;
        }
    }
    return 0;
}
