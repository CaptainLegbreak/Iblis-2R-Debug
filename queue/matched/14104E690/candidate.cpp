// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14104E690;
struct Object_14104E690_1;
struct Object_14104E690_2;
struct Object_14104E690_2
{
    char _unk0x00[0x2C];
};
struct Object_14104E690_1
{
    char _unk0x00[0x2C];
};
struct Object_14104E690
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503A0(void*);   // 0x00000001410503A0
void* sub_00000001410581E0(void*, void*);   // 0x00000001410581E0
void* sub_000000014106FFB0(void*, void*);   // 0x000000014106FFB0
void sub_00000001410708E0(void*, void*, void*, void*);   // 0x00000001410708E0
void sub_0000000141071140(void*, void*, void*);   // 0x0000000141071140
void* sub_00000001410716D0(void*);   // 0x00000001410716D0
void* sub_0000000141073760(void*, void*, void*, void*);   // 0x0000000141073760
void* sub_0000000141073D30(void*, void*, void*, void*);   // 0x0000000141073D30
void sub_0000000141073FE0();   // 0x0000000141073FE0
void* sub_0000000141076E90(void*, void*);   // 0x0000000141076E90
void sub_0000000141079560(void*, void*, void*);   // 0x0000000141079560
void* sub_000000014107B360(void*);   // 0x000000014107B360

// 0x000000014104E690
void* sub_000000014104E690(Object_14104E690* pArg1, Object_14104E690_1* pArg2)
{
    void* pLocal1 = sub_00000001410716D0(pArg1);
    Object_14104E690* pLocal2 = pArg1;
    Object_14104E690_1** pLocal3 = (Object_14104E690_1**)(&pLocal2->n08);
    Object_14104E690_1** pLocal4 = (Object_14104E690_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014107B360(pArg1))
        sub_0000000141073FE0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014106FFB0(pArg1, pLocal7);
    Object_14104E690_2* pLocal9 = (Object_14104E690_2*)sub_0000000141076E90(pLocal1, pLocal8);
    Object_14104E690_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14104E690_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_00000001410581E0(pLocal1, sub_00000001410503A0(&pLocal9[nLocal5]));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000141073D30(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000141073760(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000141073760(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000141071140(pArg1, pLocal11, pLocal10);
        sub_0000000141079560(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001410708E0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
