// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140EEAC60;
struct Object_140EEAC60_1;
struct UNIT;
struct Object_140EEAC60_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_140EEAC60
{
    Object_140EEAC60_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_1409F7650_1
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EEAC60
void sub_0000000140EEAC60(D2GameStrc* pArg1, Object_1409F7650* pArg2, Object_140EEAC60* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EEAC60_1* pLocal4 = pArg3->p00;
    sub_00000001409F4550(pArg2, 1);
    Object_1409F7650_1 tLocal5;
    UNITS_GetCoords(pArg2, &tLocal5);
    if (pLocal1 && nLocal2 < 5)
    {
        if (pLocal4->n44 == 0)
        {
            pLocal4->n44 = 1;
            pLocal4->n48 = pArg1->dwGameFrame;
            sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 9, pLocal1);
            return;
        }
        if (nLocal3 != 0 && pArg1->dwGameFrame > pLocal4->n48)
        {
            Object_1409F7650_1 tLocal6;
            UNITS_GetCoords((Object_1409F7650*)pLocal1, &tLocal6);
            if (tLocal5.n00 >= tLocal6.n00 && tLocal5.n04 <= tLocal6.n04)
            {
                sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 4, pLocal1);
                pLocal4->n48 = pArg1->dwGameFrame + 35;
            }
            else if (tLocal5.n00 <= tLocal6.n00 && tLocal5.n04 >= tLocal6.n04)
            {
                sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 5, pLocal1);
                pLocal4->n48 = pArg1->dwGameFrame + 35;
            }
            else
            {
                sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 8, pLocal1);
                pLocal4->n48 = pArg1->dwGameFrame + 5;
            }
            return;
        }
        sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 8, pLocal1);
        return;
    }
    if (pLocal4->n44 != 0)
    {
        sub_0000000140CC9740(pArg1, (UNIT*)pArg2, 8, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 15);
}
