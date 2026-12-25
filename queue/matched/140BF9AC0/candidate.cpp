// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct Object_140BC19B0;
struct Object_140BF9AC0;
struct Object_140BF9AC0_1;
struct Object_140BF9AC0_2;
struct Object_140BF9AC0_3;
struct Object_140C026E0;
struct UNIT;
struct Object_140BF9AC0_3
{
    char _unk0x00[0x18];
};
struct Object_140BF9AC0_2
{
    char _unk0x00[0x210];
};
struct Object_140BF9AC0_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140BF9AC0* p18;                  // 0x18
};
struct Object_140BF9AC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140C026E0
{
    char _unk0x00[0x180];
};

void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void sub_0000000140BF3980(void*, void*, void*, void*);   // 0x0000000140BF3980
void SKILLS_ApplyDamageToTarget(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*, int);   // 0x0000000140BF8340
void* sub_0000000140C002C0(void*, void*);   // 0x0000000140C002C0
void* sub_0000000140C024A0(void*, void*, void*, void*);   // 0x0000000140C024A0
void* sub_0000000140C026E0(Object_140C026E0*);   // 0x0000000140C026E0
void sub_0000000140C02850(void*);   // 0x0000000140C02850
void* sub_0000000140C02C80(void*, void*);   // 0x0000000140C02C80
void* sub_0000000140C03040(void*);   // 0x0000000140C03040
bool sub_0000000140C04B50(void*);   // 0x0000000140C04B50

// 0x0000000140BF9AC0
int sub_0000000140BF9AC0(Object_140BF9AC0_1* pArg1, UNIT* pArg2)
{
    Object_140BF9AC0* pLocal1 = pArg1->p18;
    Object_140C026E0 tLocal2;
    sub_0000000140C026E0(&tLocal2);
    sub_0000000140C02C80(&tLocal2, pLocal1->p00);
    if (sub_0000000140C04B50(&pLocal1->n08))
    {
        Object_140BF9AC0_2 tLocal3;
        Object_140BF9AC0_3 tLocal4;
        sub_0000000140C002C0(&tLocal3, sub_0000000140C024A0(&tLocal4, &pArg1, &pArg2, &tLocal2));
        UNIT* pLocal5 = pArg2;
        void* pLocal6 = sub_0000000140C03040(&pLocal1->n08);
        D2GameStrc* pLocal7 = pArg1->p00;
        sub_0000000140BF3980(pLocal7, pLocal6, pLocal5, &tLocal3);
        sub_0000000140C02850(&tLocal3);
    }
    else
        SKILLS_ApplyDamageToTarget(pArg1->p00, pArg1->p08, pArg2, (D2DamageStrc*)(&tLocal2), 0);
    int nLocal8 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal2));
    return nLocal8;
}
