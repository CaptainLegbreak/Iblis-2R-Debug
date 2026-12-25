// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6B210;
struct Object_142A6B210_1;
struct Object_142A6B210_2;
struct Object_142A6B210_2
{
    char _unk0x00[0xC8];
};
struct Object_142A6B210_1
{
    char _unk0x00[0xC8];
};
struct Object_142A6B210
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141731950(void*);   // 0x0000000141731950
void sub_000000014178A4C0(void*, void*, void*);   // 0x000000014178A4C0
void* sub_000000014178AA10(void*);   // 0x000000014178AA10
void sub_0000000141793A50(void*, void*, void*);   // 0x0000000141793A50
void* sub_0000000142A7CE80(void*, void*, void*);   // 0x0000000142A7CE80
void* sub_0000000142A88300(void*);   // 0x0000000142A88300
void* sub_0000000142AA6900(void*, void*);   // 0x0000000142AA6900
void sub_0000000142AA7730(void*, void*, void*, void*);   // 0x0000000142AA7730
void* sub_0000000142AAA170(void*, void*, void*, void*);   // 0x0000000142AAA170
void* sub_0000000142AAACD0(void*, void*, void*, void*);   // 0x0000000142AAACD0
void sub_0000000142AAB460();   // 0x0000000142AAB460
void* sub_0000000142AAC9C0(void*, void*);   // 0x0000000142AAC9C0
void* sub_0000000142AB3340(void*);   // 0x0000000142AB3340

// 0x0000000142A6B210
void* sub_0000000142A6B210(Object_142A6B210* pArg1, Object_142A6B210_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014178AA10(pArg1);
    Object_142A6B210* pLocal2 = pArg1;
    Object_142A6B210_1** pLocal3 = (Object_142A6B210_1**)(&pLocal2->n08);
    Object_142A6B210_1** pLocal4 = (Object_142A6B210_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142AB3340(pArg1))
        sub_0000000142AAB460();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142AA6900(pArg1, pLocal7);
    Object_142A6B210_2* pLocal9 = (Object_142A6B210_2*)sub_0000000142AAC9C0(pLocal1, pLocal8);
    Object_142A6B210_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142A6B210_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142A88300(pArg3);
        void* pLocal13 = sub_0000000141731950(&pLocal9[nLocal5]);
        sub_0000000142A7CE80(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142AAACD0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142AAA170(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142AAA170(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014178A4C0(pArg1, pLocal11, pLocal10);
        sub_0000000141793A50(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142AA7730(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
