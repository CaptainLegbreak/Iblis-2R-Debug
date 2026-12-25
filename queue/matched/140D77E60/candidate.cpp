// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140C9ED20;
struct Object_140D77E60;
struct Object_140D77E60_1;
struct UNIT;
struct Object_140D77E60_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140D77E60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D77E60* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void sub_0000000140C77800(void*, void*);   // 0x0000000140C77800
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
void sub_0000000140D7AB30(void*, void*, void*);   // 0x0000000140D7AB30

// 0x0000000140D77E60
void sub_0000000140D77E60(Object_140C9ED20* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(pArg2);
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
        return;
    sub_0000000140D7AB30(pArg1, pArg2, pLocal2);
    D2ClientStrc* pLocal3 = UnitGetClient(pArg2);
    for (int nLocal4 = 1; nLocal4 < DataTablesGetNumPetTypes(pArg1->n106); ++nLocal4)
    {
        Object_140D77E60** pLocal5 = (Object_140D77E60**)sub_0000000140D78CD0(pArg1->n106, pLocal2, nLocal4);
        if (!pLocal5)
            continue;
        Object_140D77E60_1* pLocal6 = (Object_140D77E60_1*)sub_0000000140512730(pArg1->n106, nLocal4);
        if (!pLocal6)
            continue;
        if (!(pLocal6->an04[0] & gdwBitMasks[2]))
            continue;
        Object_140D77E60* pLocal7 = *pLocal5;
        while (pLocal7)
        {
            if (!(pLocal7->n00 & 1))
            {
                void* pLocal8 = SUNIT_GetServerUnit(pArg1, 1, pLocal7->n04);
                if (pLocal8)
                    sub_0000000140C77800(pLocal3, pLocal8);
            }
            pLocal7 = pLocal7->p18;
        }
    }
}
