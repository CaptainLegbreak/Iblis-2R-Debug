// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6AEE0;
struct Object_142A6AEE0_1;
struct Object_142A6AEE0_2;
struct Object_142A6AEE0_2
{
    char _unk0x00[0x88];
};
struct Object_142A6AEE0_1
{
    char _unk0x00[0x88];
};
struct Object_142A6AEE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014066D210(void*);   // 0x000000014066D210
void sub_00000001406814A0(void*, void*, void*);   // 0x00000001406814A0
void* sub_0000000140681750(void*);   // 0x0000000140681750
void sub_000000014068A3D0(void*, void*, void*);   // 0x000000014068A3D0
void* sub_0000000142A7CD60(void*, void*, void*);   // 0x0000000142A7CD60
void* sub_0000000142A87FA0(void*);   // 0x0000000142A87FA0
void* sub_0000000142AA6840(void*, void*);   // 0x0000000142AA6840
void sub_0000000142AA75C0(void*, void*, void*, void*);   // 0x0000000142AA75C0
void* sub_0000000142AAA120(void*, void*, void*, void*);   // 0x0000000142AAA120
void* sub_0000000142AAAC60(void*, void*, void*, void*);   // 0x0000000142AAAC60
void sub_0000000142AAB440();   // 0x0000000142AAB440
void* sub_0000000142AAC910(void*, void*);   // 0x0000000142AAC910
void* sub_0000000142AB32E0(void*);   // 0x0000000142AB32E0

// 0x0000000142A6AEE0
void* sub_0000000142A6AEE0(Object_142A6AEE0* pArg1, Object_142A6AEE0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140681750(pArg1);
    Object_142A6AEE0* pLocal2 = pArg1;
    Object_142A6AEE0_1** pLocal3 = (Object_142A6AEE0_1**)(&pLocal2->n08);
    Object_142A6AEE0_1** pLocal4 = (Object_142A6AEE0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142AB32E0(pArg1))
        sub_0000000142AAB440();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142AA6840(pArg1, pLocal7);
    Object_142A6AEE0_2* pLocal9 = (Object_142A6AEE0_2*)sub_0000000142AAC910(pLocal1, pLocal8);
    Object_142A6AEE0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142A6AEE0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142A87FA0(pArg3);
        void* pLocal13 = sub_000000014066D210(&pLocal9[nLocal5]);
        sub_0000000142A7CD60(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142AAAC60(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142AAA120(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142AAA120(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001406814A0(pArg1, pLocal11, pLocal10);
        sub_000000014068A3D0(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142AA75C0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
