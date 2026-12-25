// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6DD90;
struct Object_142A6DD90_1;
struct Object_142A6DD90_2;
struct Object_142A6DD90_2
{
    char _unk0x00[0x128];
};
struct Object_142A6DD90_1
{
    char _unk0x00[0x128];
};
struct Object_142A6DD90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001417A4E20(void*);   // 0x00000001417A4E20
void sub_00000001417AC5C0(void*, void*, void*);   // 0x00000001417AC5C0
void* sub_00000001417AC660(void*);   // 0x00000001417AC660
void sub_00000001417AE510(void*, void*, void*);   // 0x00000001417AE510
void* sub_0000000142A7D840(void*, void*, void*);   // 0x0000000142A7D840
void* sub_0000000142A883E0(void*);   // 0x0000000142A883E0
void* sub_0000000142AA7380(void*, void*);   // 0x0000000142AA7380
void sub_0000000142AA8AD0(void*, void*, void*, void*);   // 0x0000000142AA8AD0
void* sub_0000000142AAA5D0(void*, void*, void*, void*);   // 0x0000000142AAA5D0
void* sub_0000000142AAB2F0(void*, void*, void*, void*);   // 0x0000000142AAB2F0
void sub_0000000142AAB620();   // 0x0000000142AAB620
void* sub_0000000142AAD310(void*, void*);   // 0x0000000142AAD310
void* sub_0000000142AB3880(void*);   // 0x0000000142AB3880

// 0x0000000142A6DD90
void* sub_0000000142A6DD90(Object_142A6DD90* pArg1, Object_142A6DD90_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001417AC660(pArg1);
    Object_142A6DD90* pLocal2 = pArg1;
    Object_142A6DD90_1** pLocal3 = (Object_142A6DD90_1**)(&pLocal2->n08);
    Object_142A6DD90_1** pLocal4 = (Object_142A6DD90_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142AB3880(pArg1))
        sub_0000000142AAB620();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142AA7380(pArg1, pLocal7);
    Object_142A6DD90_2* pLocal9 = (Object_142A6DD90_2*)sub_0000000142AAD310(pLocal1, pLocal8);
    Object_142A6DD90_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142A6DD90_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142A883E0(pArg3);
        void* pLocal13 = sub_00000001417A4E20(&pLocal9[nLocal5]);
        sub_0000000142A7D840(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142AAB2F0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142AAA5D0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142AAA5D0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001417AC5C0(pArg1, pLocal11, pLocal10);
        sub_00000001417AE510(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142AA8AD0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
