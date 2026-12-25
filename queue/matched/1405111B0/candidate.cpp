// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140511FB0;
struct UNIT;
struct Object_140511FB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    Object_140511FB0* p30;                  // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001405111B0
int sub_00000001405111B0(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return -1;
    Object_140511FB0* pLocal1 = g_0000000149D809E8;
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 404);
    while (pLocal1)
    {
        if (pLocal1->n04 == nArg2 && pLocal1->n0C == nLocal2 && (nArg3 != 0 || pLocal1->n20 == 0))
            return pLocal1->n08;
        pLocal1 = pLocal1->p30;
    }
    return -1;
}
