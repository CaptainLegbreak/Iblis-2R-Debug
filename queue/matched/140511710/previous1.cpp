// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140511710)(void*, void*, void*);
struct Object_140511FB0;
struct UNIT;
struct Object_140511FB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0* p30;                  // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
void* sub_000000014039C750(int, int);   // 0x000000014039C750
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140511710
void sub_0000000140511710(UNIT* pArg1, Fn_140511710 pArg2, void* pArg3)
{
    Object_140511FB0* pLocal1 = g_0000000149D809E8;
    int nLocal2 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 670);
    while (pLocal1)
    {
        Object_140511FB0* pLocal3 = pLocal1->p30;
        if (pLocal1->n0C == nLocal2)
        {
            void* pLocal4 = sub_000000014039C750(pLocal1->n08, 1);
            if (pLocal4)
                pArg2(pArg1, pLocal4, pArg3);
        }
        pLocal1 = pLocal3;
    }
}
