// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CB820;
struct Object_1411CB820_1;
struct Object_1411CB820_2;
struct Object_1411CB820_2
{
    char _unk0x00[0xA50];
};
struct Object_1411CB820_1
{
    char _unk0x00[0xA50];
};
struct Object_1411CB820
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503D0(void*);   // 0x00000001410503D0
void sub_0000000141071230(void*, void*, void*);   // 0x0000000141071230
void* sub_00000001410717F0(void*);   // 0x00000001410717F0
void sub_0000000141079710(void*, void*, void*);   // 0x0000000141079710
void* sub_00000001412204F0(void*, void*, void*);   // 0x00000001412204F0
void* sub_00000001412445B0(void*);   // 0x00000001412445B0
void* sub_00000001413B1B50(void*, void*);   // 0x00000001413B1B50
void sub_00000001413B44E0(void*, void*, void*, void*);   // 0x00000001413B44E0
void* sub_00000001413C1D70(void*, void*, void*, void*);   // 0x00000001413C1D70
void* sub_00000001413C34F0(void*, void*, void*, void*);   // 0x00000001413C34F0
void sub_00000001413C4050();   // 0x00000001413C4050
void* sub_00000001413CFA50(void*, void*);   // 0x00000001413CFA50
void* sub_00000001413EE860(void*);   // 0x00000001413EE860

// 0x00000001411CB820
void* sub_00000001411CB820(Object_1411CB820* pArg1, Object_1411CB820_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001410717F0(pArg1);
    Object_1411CB820* pLocal2 = pArg1;
    Object_1411CB820_1** pLocal3 = (Object_1411CB820_1**)(&pLocal2->n08);
    Object_1411CB820_1** pLocal4 = (Object_1411CB820_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE860(pArg1))
        sub_00000001413C4050();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1B50(pArg1, pLocal7);
    Object_1411CB820_2* pLocal9 = (Object_1411CB820_2*)sub_00000001413CFA50(pLocal1, pLocal8);
    Object_1411CB820_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CB820_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001412445B0(pArg3);
        void* pLocal13 = sub_00000001410503D0(&pLocal9[nLocal5]);
        sub_00000001412204F0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C34F0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1D70(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1D70(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000141071230(pArg1, pLocal11, pLocal10);
        sub_0000000141079710(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B44E0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
