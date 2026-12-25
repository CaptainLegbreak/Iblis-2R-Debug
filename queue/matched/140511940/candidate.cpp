// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RosterPetStrc;
struct Object_140511940;
struct Object_140511940_1;
struct UNIT;
struct Object_140511940_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140511940
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct D2RosterPetStrc
{
    char _unk0x00[0x4];
    int nType;                              // 0x04
    char _unk0x08[0x4];
    int dwOwnerId;                          // 0x0C
};

D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60
void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140511940
unsigned char sub_0000000140511940(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->dwOwnerId != UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 751))
        return 0;
    if (pLocal1->nType != nArg3)
    {
        if (nArg4)
        {
            Object_140511940* pLocal2 = (Object_140511940*)sub_0000000140512730(UNITS_GetDataSet((UNIT const*)pArg1), nArg3);
            if (pLocal2 && pLocal2->n08 != 0)
            {
                int nLocal3 = pLocal1->nType;
                unsigned char nLocal4 = UNITS_GetDataSet((UNIT const*)pArg1);
                Object_140511940_1* pLocal5 = (Object_140511940_1*)sub_0000000140512730(nLocal4, nLocal3);
                if (pLocal5 && pLocal5->n08 == pLocal2->n08)
                    return 1;
            }
        }
        return 0;
    }
    return 1;
}
