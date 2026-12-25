// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140511DA0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140511DA0;
struct Object_140511FB0;
struct UNIT;
struct Object_140511DA0
{
    char _unk0x00[0x20];
    Fn_140511DA0 p20;                       // 0x20
};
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
struct IAllocator_415AEB00
{
    Object_140511DA0* pVtbl;                // 0x00
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140511DA0
void sub_0000000140511DA0(int nArg1)
{
    Object_140511FB0* pLocal1 = g_0000000149D809E8;
    Object_140511FB0* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg1)
        {
            if (pLocal1->n04 == 7 && pLocal1->n0C == UNITS_GetUnitId(sub_000000014039CEC0(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\RosterPets.cpp", 206))
            {
                pLocal1->n20 = 1;
                break;
            }
            if (pLocal2)
                pLocal2->p30 = pLocal1->p30;
            else
                g_0000000149D809E8 = pLocal1->p30;
            IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
            pLocal3->pVtbl->p20(pLocal3, pLocal1);
            break;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p30;
    }
}
