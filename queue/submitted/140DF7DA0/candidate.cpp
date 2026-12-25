// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140DF7DA0;
struct Object_140DF7DA0_1;
struct Object_140DF7DA0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140DF7DA0_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
void sub_0000000140DFB9B0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140DFB9B0

// 0x0000000140DF7DA0
void sub_0000000140DF7DA0(Object_140DF7DA0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x762);
    unsigned char nLocal2 = pArg1->n106;
    Object_140DF7DA0_1* pLocal3 = (Object_140DF7DA0_1*)sub_0000000140A8D100(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->n06)
    {
        sub_0000000140DFB9B0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    }
}
