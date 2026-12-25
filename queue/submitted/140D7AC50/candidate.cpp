// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140D7AC50)(void*, void*, void*, void*);
struct D2GameStrc;
struct Object_140D7AC50;
struct UNIT;
struct Object_140D7AC50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D7AC50* p18;                  // 0x18
};

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140D7AC50
void sub_0000000140D7AC50(D2GameStrc* pArg1, void* pArg2, Fn_140D7AC50 pArg3, void* pArg4, Object_140D7AC50** pArg5, unsigned char nArg6)
{
    Object_140D7AC50* pLocal1 = *pArg5;
    while (pLocal1)
    {
        Object_140D7AC50* pLocal2 = pLocal1->p18;
        if (nArg6 || !(pLocal1->n00 & 1))
        {
            UNIT* pLocal3 = SUNIT_GetServerUnit(pArg1, 1, pLocal1->n04);
            if (pLocal3)
                pArg3(pArg1, pArg2, pLocal3, pArg4);
        }
        pLocal1 = pLocal2;
    }
}
