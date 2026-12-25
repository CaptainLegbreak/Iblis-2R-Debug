// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6E3C0;
struct Object_142A6E3C0_1;
struct Object_142A6E3C0_2;
struct Object_142A6E3C0_2
{
    char _unk0x00[0x98];
};
struct Object_142A6E3C0_1
{
    char _unk0x00[0x98];
};
struct Object_142A6E3C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6270(void*);   // 0x00000001411D6270
void sub_00000001413B5E80(void*, void*, void*);   // 0x00000001413B5E80
void* sub_00000001413B7880(void*);   // 0x00000001413B7880
void sub_00000001413E1790(void*, void*, void*);   // 0x00000001413E1790
void* sub_0000000142A7D9C0(void*, void*, void*);   // 0x0000000142A7D9C0
void* sub_0000000142A88400(void*);   // 0x0000000142A88400
void* sub_0000000142AA7500(void*, void*);   // 0x0000000142AA7500
void sub_0000000142AA8DA0(void*, void*, void*, void*);   // 0x0000000142AA8DA0
void* sub_0000000142AAA670(void*, void*, void*, void*);   // 0x0000000142AAA670
void* sub_0000000142AAB3D0(void*, void*, void*, void*);   // 0x0000000142AAB3D0
void sub_0000000142AAB660();   // 0x0000000142AAB660
void* sub_0000000142AAD460(void*, void*);   // 0x0000000142AAD460
void* sub_0000000142AB3940(void*);   // 0x0000000142AB3940

// 0x0000000142A6E3C0
void* sub_0000000142A6E3C0(Object_142A6E3C0* pArg1, Object_142A6E3C0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7880(pArg1);
    Object_142A6E3C0* pLocal2 = pArg1;
    Object_142A6E3C0_1** pLocal3 = (Object_142A6E3C0_1**)(&pLocal2->n08);
    Object_142A6E3C0_1** pLocal4 = (Object_142A6E3C0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142AB3940(pArg1))
        sub_0000000142AAB660();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142AA7500(pArg1, pLocal7);
    Object_142A6E3C0_2* pLocal9 = (Object_142A6E3C0_2*)sub_0000000142AAD460(pLocal1, pLocal8);
    Object_142A6E3C0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142A6E3C0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142A88400(pArg3);
        void* pLocal13 = sub_00000001411D6270(&pLocal9[nLocal5]);
        sub_0000000142A7D9C0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142AAB3D0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142AAA670(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142AAA670(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5E80(pArg1, pLocal11, pLocal10);
        sub_00000001413E1790(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142AA8DA0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
