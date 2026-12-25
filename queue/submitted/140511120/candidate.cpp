// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140511FB0;
struct UNIT;
struct Object_140511120;
struct Object_140511120
{
    short n00;                          // 0x00
    char _unk0x02[0xA];
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140511120
int RosterPetsCountOfMonsterClass(void* pArg1, short nArg2)
{
    Object_140511120* pLocal2 = (Object_140511120*)g_0000000149D809E8;
    int nLocal3 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 381);
    int nLocal1 = 0;
    while (pLocal2)
    {
        if (pLocal2->n00 == nArg2 && pLocal2->n0C == nLocal3)
        {
            ++nLocal1;
        }
        pLocal2 = (Object_140511120*)pLocal2->p30;
    }
    return nLocal1;
}
