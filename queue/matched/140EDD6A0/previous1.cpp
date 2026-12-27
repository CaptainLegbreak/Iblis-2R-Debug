// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EDD6A0;
struct Object_140EDD6A0_1;
struct Object_140EDD6A0_2;
struct Object_140EE1E60;
struct ROOM;
struct UNIT;
struct Object_140EDD6A0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x34];
    int n80;                                // 0x80
};
struct Object_140EDD6A0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0xA];
    short an9C[1];                          // 0x9C
};
struct Object_140EDD6A0
{
    Object_140EDD6A0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140EDD6A0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
int sub_0000000140CC9800(D2GameStrc*, UNIT*, int, void*, int, int);   // 0x0000000140CC9800
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140EB2C20(unsigned char, int, ROOM*, int, int, int);   // 0x0000000140EB2C20
bool sub_0000000140EE1E60(Object_140EE1E60*, UNIT*, int*);   // 0x0000000140EE1E60

// 0x0000000140EDD6A0
void sub_0000000140EDD6A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD6A0* pArg3)
{
    void* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    Object_140EDD6A0_1* pLocal4 = pArg3->p28;
    Object_140EDD6A0_2* pLocal5 = pArg3->p00;
    unsigned char nLocal6 = pArg3->n38;
    if (!pLocal1)
    {
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    if (pLocal5->n80 == -1 && !sub_0000000140EE1E60((Object_140EE1E60*)pArg1, pArg2, &pLocal5->n80))
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    if (nLocal2 > 20)
    {
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return;
    }
    if (pLocal5->n48 >= pLocal4->an9C[(unsigned long long)(unsigned int)nLocal6])
    {
        sub_00000001409F4550(pArg2, 1);
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    int nLocal7 = pArg1->dwGameFrame - pLocal5->n44;
    if (nLocal7 < 0)
        nLocal7 = -nLocal7;
    if (nLocal7 >= pLocal4->an90[(unsigned long long)(unsigned int)nLocal6])
    {
        pLocal5->n44 = pArg1->dwGameFrame;
        int nLocal8 = UnitGetGameY(pArg2);
        int nLocal9 = UnitGetGameX(pArg2);
        ROOM* pLocal10 = UnitGetRoom(pArg2);
        int nLocal11 = sub_0000000140ADECE0(pArg1->nDataSet, 528);
        unsigned char nLocal12 = pArg1->nDataSet;
        if (sub_0000000140EB2C20(nLocal12, nLocal11, pLocal10, nLocal9, nLocal8, 0))
        {
            ++pLocal5->n48;
            sub_0000000140CC9800(pArg1, pArg2, 167, pLocal1, 0, 0);
            return;
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, 20);
}
