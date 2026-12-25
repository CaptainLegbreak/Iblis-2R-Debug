// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ED8990;
struct Object_140ED8990_1;
struct Object_140ED8990_2;
struct UNIT;
struct Object_140ED8990_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4C];
};
struct Object_140ED8990_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
};
struct Object_140ED8990
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140ED8990_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
unsigned long long sub_0000000140E8E9D0(void*, void*, void*, void*, int);   // 0x0000000140E8E9D0
// iblis: differs eight bytes of the result are used here
void* sub_0000000140EDF6A0(void*, void*, void*, void*);   // 0x0000000140EDF6A0
void sub_0000000140EDF7C0(UNIT*, UNIT*);   // 0x0000000140EDF7C0

// 0x0000000140ED8990
void sub_0000000140ED8990(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8990* pArg3)
{
    void* pLocal1 = pArg3->p10;
    Object_140ED8990_1* pLocal2 = pArg3->p28;
    UNIT* pLocal3 = SUNIT_GetOwner(pArg1, pArg2);
    unsigned char nLocal4 = pArg3->n38;
    if (pLocal3 && UnitIsDead(pLocal3))
        pLocal3 = nullptr;
    if (!pLocal3 && pLocal1)
    {
        Object_140ED8990_2 tLocal5;
        tLocal5.n20 = 400;
        UNIT* pLocal6 = (UNIT*)sub_0000000140E8E9D0(pArg1, pArg2, &tLocal5, (void*)sub_0000000140EDF6A0, 1);
        if (pLocal6)
        {
            sub_0000000140EDF7C0(pLocal6, pArg2);
            sub_0000000140CC9980(pArg1, pArg2, pLocal2->an90[(unsigned long long)(unsigned int)nLocal4]);
        }
    }
    sub_0000000140CC9980(pArg1, pArg2, pLocal2->an90[(unsigned long long)(unsigned int)nLocal4]);
}
