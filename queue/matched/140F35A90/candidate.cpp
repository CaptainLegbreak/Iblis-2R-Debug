// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140F35A90;
struct Object_140F35A90_1;
struct Object_140F35A90_2;
struct UNIT;
struct Object_140F35A90_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};
struct Object_140F35A90_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F35A90
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140DA07C0(void*, int);   // 0x0000000140DA07C0
void* sub_0000000140E1D750(void*, void*);   // 0x0000000140E1D750

// 0x0000000140F35A90
void sub_0000000140F35A90(Object_140F35A90_1* pArg1, Object_140F35A90* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(UnitGetPlayerInfo(pArg2->p18)->ap40[nLocal1], 17, 0))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = sub_0000000140E1D750(pLocal3, &nLocal4);
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            sub_0000000140D9FA30(pLocal7, pLocal6, 0x20626262, pLocal5);
        }
    }
    Object_140F35A90_1* pLocal8 = pArg1;
    void* pLocal9 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal9, 17, 0) == 1)
    {
        sub_0000000140DA0740(pLocal8->p08, 17, 13);
        return;
    }
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20626262))
    {
        pLocal8->n13 = 2;
        pLocal8->n14 = 4;
        Object_140F35A90_2* pLocal10 = (Object_140F35A90_2*)(&pLocal8->n20);
        ++pLocal10->n08;
        pLocal10->n18 = 2;
        pLocal10->n02 = 1;
        sub_0000000140DA07C0(&pLocal10->n1C, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 716));
        return;
    }
    if (sub_00000001409A5180(pLocal9, 17, 3) == 1)
    {
        pLocal8->n13 = 1;
        pLocal8->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal9, 17, 2) == 1)
    {
        pLocal8->n13 = 1;
        pLocal8->n14 = 2;
    }
}
