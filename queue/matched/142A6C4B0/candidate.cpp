// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6C4B0;
struct Object_142A6C4B0_1;
struct Object_142A6C4B0_2;
struct Object_142A6C4B0_2
{
    char _unk0x00[0x10];
};
struct Object_142A6C4B0_1
{
    char _unk0x00[0x10];
};
struct Object_142A6C4B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6110(void*);   // 0x00000001411D6110
void sub_00000001413B57A0(void*, void*, void*);   // 0x00000001413B57A0
void* sub_00000001413B72E0(void*);   // 0x00000001413B72E0
void sub_00000001413E0B30(void*, void*, void*);   // 0x00000001413E0B30
void* sub_0000000142A7D240(void*, void*, void*);   // 0x0000000142A7D240
void* sub_0000000142A88360(void*);   // 0x0000000142A88360
void* sub_0000000142AA6D80(void*, void*);   // 0x0000000142AA6D80
void sub_0000000142AA7F90(void*, void*, void*, void*);   // 0x0000000142AA7F90
void* sub_0000000142AAA350(void*, void*, void*, void*);   // 0x0000000142AAA350
void* sub_0000000142AAAF70(void*, void*, void*, void*);   // 0x0000000142AAAF70
void sub_0000000142AAB520();   // 0x0000000142AAB520
void* sub_0000000142AACDD0(void*, void*);   // 0x0000000142AACDD0
void* sub_0000000142AB3580(void*);   // 0x0000000142AB3580

// 0x0000000142A6C4B0
void* sub_0000000142A6C4B0(Object_142A6C4B0* pArg1, Object_142A6C4B0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B72E0(pArg1);
    Object_142A6C4B0* pLocal2 = pArg1;
    Object_142A6C4B0_1** pLocal3 = (Object_142A6C4B0_1**)(&pLocal2->n08);
    Object_142A6C4B0_1** pLocal4 = (Object_142A6C4B0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142AB3580(pArg1))
        sub_0000000142AAB520();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142AA6D80(pArg1, pLocal7);
    Object_142A6C4B0_2* pLocal9 = (Object_142A6C4B0_2*)sub_0000000142AACDD0(pLocal1, pLocal8);
    Object_142A6C4B0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142A6C4B0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142A88360(pArg3);
        void* pLocal13 = sub_00000001411D6110(&pLocal9[nLocal5]);
        sub_0000000142A7D240(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142AAAF70(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142AAA350(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142AAA350(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B57A0(pArg1, pLocal11, pLocal10);
        sub_00000001413E0B30(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142AA7F90(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
