// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140D89140;
struct UNIT;
struct Object_140D89140
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D89140* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x88];
    Object_140D89140* p88;                  // 0x88
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
unsigned short sub_0000000140D87620(void*, void*);   // 0x0000000140D87620
void sub_0000000140D88F80(void*, void*);   // 0x0000000140D88F80

// 0x0000000140D89140
void sub_0000000140D89140(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = nullptr;
    Object_140D89140* pLocal2 = nullptr;
    pLocal1 = UNITS_GetPlayerData(pArg2);
    pLocal2 = pLocal1->p88;
    while (pLocal2)
    {
        if (pLocal2->n10 == 2)
        {
            UNIT* pLocal3 = SUNIT_GetServerUnit(pArg1, 0, pLocal2->n00);
            if (pLocal3)
            {
                if (sub_0000000140D87620(pArg1, pLocal3) != 0xFFFF)
                    pLocal2->n10 = 1;
                else
                    pLocal2->n10 = 0;
                sub_0000000140D88F80(pArg2, pLocal3);
            }
        }
        pLocal2 = pLocal2->p18;
    }
}
