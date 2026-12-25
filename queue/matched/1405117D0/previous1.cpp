// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1405117D0)(void*, void*, void*);
struct Object_1405117D0;
struct Object_1405117D0_1;
struct Object_140511FB0;
struct UNIT;
struct Object_1405117D0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1405117D0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140511FB0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x20];
    Object_140511FB0* p30;                  // 0x30
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
void* sub_000000014039C750(int, int);   // 0x000000014039C750
unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001405117D0
void sub_00000001405117D0(UNIT* pArg1, Fn_1405117D0 pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    int nLocal2 = 0;
    Object_1405117D0* pLocal3 = (Object_1405117D0*)sub_0000000140512730(nLocal1, nArg4);
    if (pLocal3)
        nLocal2 = pLocal3->n08;
    Object_140511FB0* pLocal4 = g_0000000149D809E8;
    int nLocal5 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 703);
    while (pLocal4)
    {
        Object_140511FB0* pLocal6 = pLocal4->p30;
        if (pLocal4->n0C == nLocal5)
        {
            unsigned char nLocal7 = 0;
            if (pLocal4->n04 == nArg4)
                nLocal7 = 1;
            else if (nArg5 && nLocal2 != 0)
            {
                Object_1405117D0_1* pLocal8 = (Object_1405117D0_1*)sub_0000000140512730(nLocal1, pLocal4->n04);
                if (pLocal8 && pLocal8->n08 == nLocal2)
                    nLocal7 = 1;
            }
            if (nLocal7)
            {
                void* pLocal9 = sub_000000014039C750(pLocal4->n08, 1);
                if (pLocal9)
                    pArg2(pArg1, pLocal9, pArg3);
            }
        }
        pLocal4 = pLocal6;
    }
}
