// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct Object_1409F7650;
struct Object_1409F7650_1;
struct Object_140D9F480;
struct Object_140D9F480_1;
struct Object_140E15620;
struct Object_140E15620_1;
struct UNIT;
struct Unit;
struct Object_1409F7650_1
{
    void* _unk0x00[2];
};
struct Object_140E15620_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140E15620
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int an20[1];                            // 0x20
    char _unk0x24[0x8];
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x3];
    int an30[1];                            // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_GetCoords(Object_1409F7650*, Object_1409F7650_1*);   // 0x00000001409F7650
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140D9F480(Object_140D9F480*, UNIT*, Object_140D9F480_1*, int, int);   // 0x0000000140D9F480
void sub_0000000140E15620(D2GameStrc*, Object_140E15620_1*, Object_140E15620*);   // 0x0000000140E15620
int sub_0000000140E1DDF0(unsigned char, int);   // 0x0000000140E1DDF0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000140E0DCE0
void sub_0000000140E0DCE0(Object_140E15620_1* pArg1, UNIT* pArg2)
{
    Object_140E15620* pLocal1 = (Object_140E15620*)(&pArg1->n20);
    if (UnitGetMode((UNIT const*)pArg2) == 4)
        return;
    if (pLocal1->n40 >= 3)
    {
        sub_0000000141969E50((void*)"Stupid Programmer");
        return;
    }
    int nLocal2 = 0;
    int nLocal3;
    switch (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 276))
    {
    case 474:
        nLocal2 = 1;
        nLocal3 = sub_0000000140E1DDF0(pArg1->p08->nDataSet, 45);
        break;
    case 476:
        nLocal2 = 2;
        nLocal3 = sub_0000000140E1DDF0(pArg1->p08->nDataSet, 44);
        break;
    case 475:
        nLocal2 = 0;
        nLocal3 = sub_0000000140E1DDF0(pArg1->p08->nDataSet, 43);
        break;
    default:
        return;
    }
    if (pLocal1->n0C > 0)
    {
        sub_0000000140E15620(pArg1->p08, pArg1, pLocal1);
        return;
    }
    Object_1409F7650_1 tLocal4;
    UNITS_GetCoords((Object_1409F7650*)pArg2, &tLocal4);
    UNIT* pLocal5 = (UNIT*)sub_0000000140D9F480((Object_140D9F480*)pArg1->p08, pArg2, (Object_140D9F480_1*)(&tLocal4), 2, nLocal3);
    if (!pLocal5)
    {
        EVENT_SetEvent((Game*)pArg1->p08, (Unit*)pArg2, 7, pArg1->p08->dwGameFrame + 10, 0, 0, 0);
        return;
    }
    else
    {
        if (UnitGetMode((UNIT const*)pArg2) != 4)
        {
            UNITS_ChangeAnimMode(pArg2, 4);
            pLocal1->an30[nLocal2] = 4;
        }
        pLocal1->an2C[pLocal1->n40] = 1;
        int nLocal6 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 316);
        pLocal1->an20[pLocal1->n40] = nLocal6;
        ++pLocal1->n40;
        ++pLocal1->n44;
        pLocal1->n48 = 1;
    }
}
