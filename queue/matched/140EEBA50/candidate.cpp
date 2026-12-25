// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EEBA50;
struct Object_140EEBA50_1;
struct Object_140EEBA50_2;
struct Object_140EEBA50_3;
struct Object_140EEBA50
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EEBA50_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[1];
};
struct Object_140EEBA50_2
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EEBA50_3
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E90660(void*);   // 0x0000000140E90660

// 0x0000000140EEBA50
void AITHINK_Fn103_InvisoPet(Object_140EEBA50_3* pArg1, void* pArg2, Object_140EEBA50* pArg3)
{
    Object_140EEBA50_1* pLocal1 = (Object_140EEBA50_1*)pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    Object_140EEBA50_2* pLocal3 = (Object_140EEBA50_2*)pArg3->p00;
    void* pLocal4 = AIGENERAL_GetMinionOwner(pArg2);
    int nLocal5 = (short)pLocal1->a90[(unsigned int)nLocal2];
    int nLocal6 = UnitGetMode((UNIT const*)pLocal4) == 3;
    if (nLocal6)
    {
        nLocal5 = nLocal5 / 2;
    }
    if (pLocal3->n44 < pArg1->n170 || nLocal6 || sub_0000000140E90660(pArg2))
    {
        void* pLocal7 = UNITS_GetSeed((UNIT*)pArg2);
        int nLocal8 = UnitGetGameX((UNIT*)pLocal4) + sub_0000000140491100(pLocal7, nLocal5 << 1) - nLocal5;
        int nLocal9 = UnitGetGameY((UNIT*)pLocal4) + sub_0000000140491100(pLocal7, nLocal5 << 1) - nLocal5;
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, 9, 292, 0, nLocal8, nLocal9, 0);
        pLocal3->n44 = (short)pLocal1->a96[(unsigned int)nLocal2] + pArg1->n170;
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal1->a96[(unsigned int)nLocal2]);
}
