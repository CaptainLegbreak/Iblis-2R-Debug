// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140DC9950;
struct Object_140DC9950_1;
struct Object_140DC9950_2;
struct Object_140DC9950_3;
struct Object_140DC9950_4;
struct Object_140DC9950
{
    void* p00;                          // 0x00
};
struct Object_140DC9950_1
{
    char _unk0x00[0x12A];
    unsigned char n12A;                 // 0x12A
};
struct Object_140DC9950_4
{
    char _unk0x00[96];
};
struct Object_140DC9950_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    Object_140DC9950_4 a0A[3];
    char _unk0x12A[0x6];
};
struct Object_140DC9950_3
{
    char _unk0x00[0x40];
    long long a40[1];
};

void* sub_00000001409A55B0(void**, void*, unsigned short, int);   // 0x00000001409A55B0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DC9950
int PLRSAVE2_WriteQuestSection(void* pArg1, void* pArg2, Object_140DC9950* pArg3, unsigned long long nArg4)
{
    Object_140DC9950_1* pLocal1 = (Object_140DC9950_1*)pArg3->p00;
    if ((void*)(&pLocal1->n12A) > (void*)nArg4)
    {
        return 1;
    }
    Object_140DC9950_3* pLocal2 = (Object_140DC9950_3*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (!pLocal2)
    {
        return 2;
    }
    Object_140DC9950_2 tLocal3;
    memset(&tLocal3, 0, 298);
    tLocal3.n00 = 0x216F6F57;
    tLocal3.n04 = 6;
    tLocal3.n08 = 298;
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        sub_00000001409A55B0((void**)pLocal2->a40[nLocal4], &tLocal3.a0A[nLocal4], 96, 1);
    }
    memcpy(pLocal1, &tLocal3, 298);
    pArg3->p00 = &pLocal1->n12A;
    return 0;
}
