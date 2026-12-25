// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140F2C960;
struct Object_140F2C960_1;
struct Object_140F2C960_2;
struct Object_140F2C960
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
};
struct Object_140F2C960_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140F2C960_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void* sub_0000000140C07240(D2GameStrc*, UNIT*, int, int*, void*, int, int);   // 0x0000000140C07240

// 0x0000000140F2C960
void ACT4Q3_Callback08_MonsterKilled(void* pArg1, Object_140F2C960_1* pArg2)
{
    Object_140F2C960* pLocal1 = (Object_140F2C960*)pArg1;
    Object_140F2C960_2* pLocal2 = (Object_140F2C960_2*)(&pLocal1->n20);
    if (pLocal1->n11)
    {
        UnitSetTickCount((UNIT*)pArg2->p10, 0x20686668);
        int nLocal3;
        if (sub_0000000140C07240((D2GameStrc*)pArg2->p00, (UNIT*)pArg2->p10, 7, &nLocal3, 0, -1, 0))
        {
            ++pLocal2->n10;
        }
    }
}
