
struct Record_1400C5F30;
struct UNIT;
struct Object_140AF8B90;
struct Object_140AF8B90_1;
struct Object_140AF8B90_2;
struct Object_140AF8B90
{
    char _unk0x00[0xBC];
    unsigned int nBC;                   // 0xBC
};
struct Object_140AF8B90_1
{
    char _unk0x00[0x5C];
    int a5C[64];
    char _unk0x15C[0x1];
    unsigned char n15D;                 // 0x15D
};
struct Object_140AF8B90_2
{
    int _unk0x00[81];
};

extern char g_00000001499AF0A0[];   // 0x00000001499AF0A0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x0000000140AF8B90
int sub_0000000140AF8B90(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_140AF8B90_1* pLocal2 = (Object_140AF8B90_1*)sub_00000001403A81B0(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x83A));
    if (!pLocal2)
    {
        return 0;
    }
    Object_140AF8B90* pLocal3 = (Object_140AF8B90*)sub_00000001403A81B0(nArg1, nArg4);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = sub_0000000140AF0030((UNIT*)pArg2);
    unsigned int nLocal5 = pLocal3->nBC;
    int nLocal1 = sub_0000000140AE7410(nArg1, 0, pArg3, nLocal5, nArg4, nLocal4);
    int nLocal6 = pLocal2->a5C[1];
    int nLocal7 = 0;
    if (pArg3)
    {
        nLocal7 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x850);
    }
    int nLocal8 = nLocal7 % 1;
    int nLocal9 = sub_0000000140AF0A60((UNIT*)pArg2) - pLocal2->n15D;
    int nLocal10 = nLocal9 % 9;
    int nLocal11 = (unsigned int)(nArg5 + nLocal9) % 9;
    nLocal1 = ((int*)((Object_140AF8B90_2*)g_00000001499AF0A0 + nLocal8))[nLocal10 * 9 + nLocal11] * (nLocal1 + nLocal6);
    return nLocal1;
}
