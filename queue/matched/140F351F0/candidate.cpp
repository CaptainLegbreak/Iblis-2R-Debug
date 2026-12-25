// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F351F0;
struct Object_140F351F0_1;
struct Object_140F351F0_2;
struct UNIT;
struct Object_140F351F0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
};
struct Object_140F351F0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140F351F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500

// 0x0000000140F351F0
void sub_0000000140F351F0(Object_140F351F0* pArg1, Object_140F351F0_1* pArg2)
{
    Object_140F351F0* pLocal1 = pArg1;
    unsigned short nLocal2 = UNITS_GetUnitClassId(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 329);
    if (nLocal2 == 254)
    {
        Object_140F351F0_2* pLocal3 = (Object_140F351F0_2*)(&pLocal1->n20);
        if (pLocal3->n0C == 1 && UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 335) == pLocal3->n10)
        {
            int nLocal4 = UNITS_GetUnitClassId(pArg2->p18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 339);
            if (nLocal4 != 6 && nLocal4 != 5)
                SUNIT_AttachSound(pArg2->p18, 74, pArg2->p18);
            pLocal3->n0C = 0;
        }
    }
}
