// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x166];
    unsigned char n1A8;                     // 0x1A8
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140631350
void sub_0000000140631350(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1D5A));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_000000014061C6E0(pArg1, fArg2);
        return;
    }
    if (sub_0000000140AEFDC0(pArg1) & 4)
    {
        sub_000000014061C6E0(pArg1, fArg2);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    int nLocal4 = pLocal2->an40[0];
    int nLocal5 = sub_0000000140AF0260(pArg1);
    int nLocal6 = sub_0000000140AF0030(pArg1);
    int nLocal7 = GetUnitCastId(pArg1);
    int nLocal8 = pLocal2->n1A8;
    Object_14057F5D0 tLocal9;
    sub_000000014057F5D0(&tLocal9);
    sub_00000001403361E0(&tLocal9, (void*)152);
    tLocal9.n00 = 1;
    if (nLocal8 > 0)
    {
        tLocal9.n00 |= 8;
        tLocal9.n44 = nLocal8;
    }
    tLocal9.p08 = pLocal3;
    tLocal9.n20 = nLocal4;
    tLocal9.n24 = UnitGetGameX(pArg1);
    tLocal9.n28 = UnitGetGameY(pArg1);
    tLocal9.n3C = nLocal5;
    tLocal9.n40 = nLocal6;
    tLocal9.n68 = nLocal7;
    void* pLocal10 = sub_000000014061AB90(&tLocal9, 0);
    if (pLocal10)
        sub_0000000140AEFE90(pArg1, sub_0000000140AEFDC0(pArg1) | 4);
    sub_000000014061C6E0(pArg1, fArg2);
}
