// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EE29F0;
struct Object_140EE29F0_1;
struct UNIT;
struct Object_140EE29F0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140EE29F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
int sub_0000000140CC9410(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC9410
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
int sub_0000000140E900A0(UNIT*, int, int);   // 0x0000000140E900A0

// 0x0000000140EE29F0
bool Gather(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140EE29F0* pArg4)
{
    bool bLocal1 = false;
    if (pArg2 && pArg4 && pArg4->n04 != 0 && pArg4->n08 != 0 && (unsigned int)sub_0000000140E900A0(pArg2, pArg4->n04, pArg4->n08) > 0)
    {
        sub_0000000140CC9B00(pArg2, 7, 0, 0);
        sub_0000000140CC9410(pArg1, pArg2, pArg4->n04, pArg4->n08);
        Object_140EE29F0_1* pLocal2 = (Object_140EE29F0_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal2)
        {
            pLocal2->n14 = pArg4->n04;
            pLocal2->n18 = pArg4->n08;
            pLocal2->n1C = 12;
            pLocal2->n20 = 10;
        }
        bLocal1 = true;
    }
    return bLocal1;
}
