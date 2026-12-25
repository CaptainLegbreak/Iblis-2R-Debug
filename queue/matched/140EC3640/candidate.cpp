// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_140EC3640;
struct Object_140EC3640_1;
struct Object_140EC3640
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
};
struct Object_140EC3640_1
{
    char _unk0x00[0x90];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[148];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC3640
void sub_0000000140EC3640(void* pArg1, void* pArg2, Object_140EC3640* pArg3)
{
    Object_140EC3640_1* pLocal1 = (Object_140EC3640_1*)pArg3->p28;
    unsigned char nLocal2 = pArg3->n38;
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg2);
    if ((short)pLocal1->a1C4[0] >= 0 && sub_0000000140491090((D2SeedStrc*)pLocal3, 100) < (short)pLocal1->a90[(unsigned int)nLocal2])
    {
        int nLocal4 = UnitGetGameX((UNIT*)pArg2) + sub_0000000140491100(pLocal3, (short)pLocal1->a9C[(unsigned int)nLocal2] << 1) - (short)pLocal1->a9C[(unsigned int)nLocal2];
        int nLocal5 = UnitGetGameY((UNIT*)pArg2) + sub_0000000140491100(pLocal3, (short)pLocal1->a9C[(unsigned int)nLocal2] << 1) - (short)pLocal1->a9C[(unsigned int)nLocal2];
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->a1D4[0], (short)pLocal1->a1C4[0], 0, nLocal4, nLocal5, 0);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, (short)pLocal1->a96[(unsigned int)nLocal2]);
}
