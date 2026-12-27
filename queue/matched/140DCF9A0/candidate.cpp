// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct UNIT;
struct Object_140DCF9A0;
struct D2GameStrc;
struct Object_140DCF9A0_2;
struct Object_140DCF9A0_3;
struct Object_140DCF9A0
{
    void* p00;                          // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140DCF9A0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCF9A0_3
{
    int n00;                            // 0x00
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void sub_0000000140C633E0(void*, void*, int, int);   // 0x0000000140C633E0
void sub_0000000140C64C70(void*, void*, int);   // 0x0000000140C64C70
int sub_0000000140DCF010(void*, void*, long long*, long long, int, int, int*);   // 0x0000000140DCF010

// 0x0000000140DCF9A0
int PLRSAVE2_ReadPetSection(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140DCF9A0* pArg4, unsigned long long nArg5, int nArg6, Object_140DCF9A0_3* pArg7)
{
    long long nLocal1 = (long long)pArg4->p00;
    if (pArg1->gameVersion == (E8)1)
    {
        return 0;
    }
    if ((unsigned long long)(nLocal1 + 2) > nArg5)
    {
        return 0;
    }
    if (((Object_140DCF9A0_2*)nLocal1)->n00 != 0x666A)
    {
        if (pArg7)
        {
            pArg7->n00 = 101;
        }
        return 22;
    }
    nLocal1 += 2;
    if (pArg3)
    {
        int nLocal2 = 0;
        int nLocal3 = sub_0000000140DCF010(pArg1, pArg3, &nLocal1, (long long)nArg5, nArg6, 0, &nLocal2);
        if (nLocal3)
        {
            if (pArg7)
            {
                pArg7->n00 = nLocal2;
            }
            return 22;
        }
        sub_0000000140C633E0(pArg1, pArg3, 0, 0);
        sub_0000000140C64C70(pArg1, pArg3, 0);
        if (!UnitIsDead((UNIT*)pArg3))
        {
            STATLIST_SetUnitStat((UNIT*)pArg3, 6, StatsGetCurrentMaxHP((UNIT*)pArg3), 0);
        }
    }
    pArg4->p00 = (void*)nLocal1;
    return 0;
}
