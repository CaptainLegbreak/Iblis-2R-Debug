// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140BF3980_1;
struct UNIT;
struct Object_140BF3980_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
    char _unk0x174[0x1A91C];
    unsigned char n1AA90;                   // 0x1AA90
};

int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C040C0(void*);   // 0x0000000140C040C0

// 0x0000000140BF3980
void sub_0000000140BF3980(D2GameStrc* pArg1, Object_140BF3980_1* pArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = pArg1->nFrame;
    int nLocal2 = UnitGetType(pArg3);
    int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 638);
    int nLocal4 = pArg2->n00;
    if (sub_00000001409A1EA0(&pArg1->n1AA90, nLocal4, nLocal3, nLocal2, nLocal1))
    {
        sub_0000000140C040C0(pArg4);
        int nLocal5 = pArg2->n10;
        int nLocal6;
        if (pArg2->p08)
            nLocal6 = UnitGetIdEx(pArg2->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 645);
        else
            nLocal6 = -1;
        int nLocal7;
        if (pArg2->p08)
            nLocal7 = UnitGetType(pArg2->p08);
        else
            nLocal7 = 6;
        int nLocal8 = pArg2->n04;
        int nLocal9 = pArg1->nFrame;
        int nLocal10 = UnitGetType(pArg3);
        int nLocal11 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 643);
        int nLocal12 = pArg2->n00;
        sub_00000001409A20F0(&pArg1->n1AA90, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
    }
}
