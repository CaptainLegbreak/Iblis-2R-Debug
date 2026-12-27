// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct UNIT;
struct D2GameStrc;
struct Object_140D7AB30_1;
struct Object_140D7AB30_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140D7AB30_1
{
    void* p00;                          // 0x00
};
struct Object_140D7AB30_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D7AB30
void sub_0000000140D7AB30(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140D7AB30_1* pLocal1 = 0;
    void* pLocal2 = 0;
    int nLocal3 = 1;
    for (; nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion); ++nLocal3)
    {
        pLocal1 = (Object_140D7AB30_1*)sub_0000000140D78CD0(pArg1->gameVersion, pArg3, nLocal3);
        if (pLocal1)
        {
            switch (nLocal3)
            {
            case 7:
                break;
            default:
            {
                Object_140D7AB30_2* pLocal4 = (Object_140D7AB30_2*)pLocal1->p00;
                while (pLocal4)
                {
                    void* pLocal5 = pLocal4->p18;
                    pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, pLocal4->n04);
                    if (!pLocal2 || UnitIsDead((UNIT*)pLocal2))
                    {
                        sub_0000000140D76B60(pArg1, pArg2, pLocal4->n04, 0);
                    }
                    pLocal4 = (Object_140D7AB30_2*)pLocal5;
                }
            }
            }
        }
    }
}
