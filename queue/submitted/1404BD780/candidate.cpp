// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_1404BD780;
struct Object_1404BD780_1;
struct UNIT;
struct Object_1404BD780_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1404BD780
{
    char _unk0x00[0x8];
    Object_1404BD780_1* p08;                // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

extern char g_000000014995BF60[];   // 0x000000014995BF60
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern void* g_0000000149D5F8E0;   // 0x0000000149D5F8E0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404BD780
void sub_00000001404BD780(Object_1404BD780* pArg1)
{
    int nLocal1 = 10;
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pLocal2);
    int nLocal4 = UNITS_GetUnitClassId(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x491);
    while (nLocal1 != 0)
    {
        --nLocal1;
        pArg1->n14 = sub_0000000140491100(pLocal3, pArg1->n10);
        if (pArg1->n14 >= 2 && (pArg1->p08[pArg1->n14].n0C == nLocal4 || pArg1->p08[pArg1->n14].n0C == 8))
        {
            if (!pArg1->p08[pArg1->n14].n02)
                return;
            else if (sub_00000001409A5180(g_0000000149D5F8D8, pArg1->p08[pArg1->n14].n08, 0) == pArg1->p08[pArg1->n14].n04)
            {
                if ((void*)pArg1->p08 == (void*)g_000000014995BF60 && pArg1->p08[pArg1->n14].n00 == 255 && sub_00000001409A5180(g_0000000149D5F8E0, 12, 13) == 1)
                    pArg1->n14 = 2;
                return;
            }
        }
    }
    pArg1->n14 = 2;
}
