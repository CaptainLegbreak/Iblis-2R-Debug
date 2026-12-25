// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140510FF0;
struct Object_140510FF0_1;
struct Object_140511FB0;
struct UNIT;
struct Object_140510FF0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140510FF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140511FB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0* p30;                  // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140510FF0
int RosterPetsCountOfType(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    Object_140511FB0* pLocal1 = g_0000000149D809E8;
    int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 342);
    int nLocal3 = 0;
    int nLocal4 = 0;
    Object_140510FF0* pLocal5 = (Object_140510FF0*)sub_0000000140512730(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (pLocal5)
        nLocal4 = pLocal5->n08;
    while (pLocal1)
    {
        if (pLocal1->n0C == nLocal2)
        {
            if (pLocal1->n04 == nArg2)
                ++nLocal3;
            else if (nArg3 && nLocal4 != 0)
            {
                int nLocal6 = pLocal1->n04;
                unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
                Object_140510FF0_1* pLocal8 = (Object_140510FF0_1*)sub_0000000140512730(nLocal7, nLocal6);
                if (pLocal8 && pLocal8->n08 == nLocal4)
                    ++nLocal3;
            }
        }
        pLocal1 = pLocal1->p30;
    }
    return nLocal3;
}
