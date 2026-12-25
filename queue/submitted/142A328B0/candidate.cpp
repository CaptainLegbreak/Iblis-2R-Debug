// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A21F00;
struct Object_142A328B0;
struct Object_142A328B0_1;
struct Object_142A328B0_2;
struct Object_142A328B0_3;
struct Object_142A328B0_4;
struct Object_142A328B0_3
{
    long long _unk0x00[7];
};
struct Object_142A328B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x23];
    int n24;                            // 0x24
    char _unk0x28[0x8];
    Object_142A328B0_3 a30[41];
    char _unk0x928[0x30];
    unsigned char n958;                 // 0x958
    char _unk0x959[0x7];
    unsigned char n960;                 // 0x960
};
struct Object_142A328B0_1
{
    void* p00;                          // 0x00
};
struct Object_142A328B0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x8];
};
struct Object_142A328B0_4
{
    void* _unk0x00[2];
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void sub_0000000140338810(void*, void*);   // 0x0000000140338810
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000142A21F00(void*, Object_142A21F00*, void*);   // 0x0000000142A21F00
bool sub_0000000142A2D420();   // 0x0000000142A2D420
int sub_0000000142A33A30(void*);   // 0x0000000142A33A30
int sub_0000000142A33AC0(void*);   // 0x0000000142A33AC0
void sub_0000000142A33B00(void*);   // 0x0000000142A33B00
int sub_0000000142A34440(void*);   // 0x0000000142A34440
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void sub_000000014378FC30(void*);   // 0x000000014378FC30
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000142A328B0
bool sub_0000000142A328B0(Object_142A328B0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n24; ++nLocal1)
    {
        *(int*)((char*)pArg1 + (long long)nLocal1 * 56 + 72) = nLocal1;
        Object_142A328B0_1 tLocal3 = {};
        void* pLocal2;
        sub_0000000142A21F00((char*)pArg1 + 80 + (long long)nLocal1 * 56, (Object_142A21F00*)(&pLocal2), tLocal3.p00);
        ((Object_142A328B0_2*)pArg1)[nLocal1].p28 = pArg1;
        long long nLocal4 = (long long)TIME_GetNanoseconds();
        *(long long*)((char*)pArg1 + (long long)nLocal1 * 56 + 88) = nLocal4;
        int nLocal5 = sub_000000014378F7B0(&pArg1->a30[nLocal1], (void*)sub_0000000142A33A30, (char*)pArg1 + 40 + (long long)nLocal1 * 56, 0x40000);
    }
    for (; nLocal1 < sub_0000000142A34440((char*)pArg1 + 40); ++nLocal1)
    {
        *(int*)((char*)pArg1 + (long long)nLocal1 * 56 + 72) = 0;
        void* pLocal6 = (void*)TIME_GetNanoseconds();
        Object_142A328B0_4 tLocal7;
        sub_0000000142A21F00((char*)pArg1 + 80 + (long long)nLocal1 * 56, (Object_142A21F00*)(&tLocal7), pLocal6);
        ((Object_142A328B0_2*)pArg1)[nLocal1].p28 = pArg1;
    }
    unsigned char nLocal8 = 0;
    sub_0000000140338810(&pArg1->n958, &nLocal8);
    int nLocal9 = sub_000000014378F7B0(&pArg1->n00, (void*)sub_0000000142A33AC0, pArg1, 0x10000);
    while (!sub_00000001403387D0(&pArg1->n958, 5))
    {
        void* pLocal10 = sub_00000001403622E0((void*)100);
        sub_000000014378FC30(pLocal10);
    }
    int nLocal11 = sub_000000014378F7B0(&pArg1->n960, (void*)sub_0000000142A33B00, pArg1, 0x10000);
    return sub_0000000142A2D420();
}
