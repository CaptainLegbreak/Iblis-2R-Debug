// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140511FB0;
struct UNIT;
struct Object_140511260;
struct Object_140511260
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140511260
int RosterPetsHasPets(void* pArg1)
{
    Object_140511260* pLocal1 = (Object_140511260*)g_0000000149D809E8;
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 425);
    while (pLocal1)
    {
        if (pLocal1->n0C == nLocal2)
        {
            return 1;
        }
        pLocal1 = (Object_140511260*)pLocal1->p30;
    }
    return 0;
}
