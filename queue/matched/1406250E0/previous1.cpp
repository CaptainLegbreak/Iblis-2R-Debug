// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct Record_1400C5F30;
struct UNIT;
struct Object_1406250E0;
struct Object_1406250E0_1;
struct Object_1406250E0_2;
struct Object_1406250E0
{
    char _unk0x00[0x40];
    unsigned short a40[11];
    short n56;                          // 0x56
    char _unk0x58[0x24];
    int a7C[1];
};
struct Object_1406250E0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
    int _unk0x38;
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[4];
    int n68;                            // 0x68
    int _unk0x6C;
    void* _unk0x70[6];
};
struct Object_1406250E0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x18];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001406250E0
void MISSILE_CltDoTimedBurst(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406250E0* pLocal2 = (Object_1406250E0*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xAD8));
    if (!pLocal2)
    {
        sub_0000000140619750((UNIT*)pArg1);
        return;
    }
    int nLocal3 = sub_0000000140AF0A60((UNIT*)pArg1);
    if ((short)pLocal2->a40[0] >= 0 && nLocal3 == pLocal2->a7C[0])
    {
        int nLocal4 = UnitGetGameX((UNIT*)pArg1);
        int nLocal5 = UnitGetGameY((UNIT*)pArg1);
        Object_1406250E0_1 tLocal6;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
        memset(&tLocal6, 0, 152);
        tLocal6.n00 = 0x2001;
        tLocal6.n20 = (short)pLocal2->a40[0];
        tLocal6.p08 = sub_000000014039A770((UNIT*)pArg1);
        tLocal6.n3C = sub_0000000140AF0260((UNIT*)pArg1);
        tLocal6.n40 = sub_0000000140AF0030((UNIT*)pArg1);
        tLocal6.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal6.n24 = nLocal4;
        tLocal6.n28 = nLocal5;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
        int nLocal7 = pLocal2->a7C[3];
        int nLocal8 = 0;
        for (; nLocal8 < pLocal2->a7C[2]; ++nLocal8)
        {
            tLocal6.n24 = nLocal4 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal7 * 2 + 1) - nLocal7;
            tLocal6.n28 = nLocal5 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal7 * 2 + 1) - nLocal7;
            sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
        }
    }
    if ((short)pLocal2->a40[1] >= 0 && nLocal3 == pLocal2->a7C[1])
    {
        void* pLocal9 = sub_000000014039A770((UNIT*)pArg1);
        if (pLocal9)
        {
            UNITS_SetFlag((UNIT*)pLocal9, 0x40000, 1);
            Object_1406250E0_2 tLocal10;
            sub_000000014057F5D0((Object_14057F5D0*)(&tLocal10));
            memset(&tLocal10, 0, 152);
            tLocal10.n00 = 0x2000;
            tLocal10.n20 = (short)pLocal2->a40[1];
            tLocal10.p08 = pLocal9;
            tLocal10.p10 = pArg1;
            tLocal10.n3C = sub_0000000140AF0260((UNIT*)pArg1);
            tLocal10.n40 = sub_0000000140AF0030((UNIT*)pArg1);
            tLocal10.n68 = GetUnitCastId((UNIT*)pArg1);
            void* pLocal11 = sub_000000014061AB90((Object_14061AB90*)(&tLocal10), 0);
            if (pLocal11 && pLocal2->n56 > 0)
            {
                sub_0000000140601530(pLocal2->n56, (UNIT*)pLocal11, 0, 0, 0);
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
