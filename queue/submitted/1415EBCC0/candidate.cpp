// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140357790_1;
struct Object_1415EC0D0;
struct Object_1415EBCC0;
struct Object_1415EBCC0_1;
struct Object_1415EBCC0_2;
struct Object_1415EBCC0_3;
struct Object_1415EBCC0_4;
struct Object_1415EBCC0_5;
struct Object_1415EBCC0_6;
struct Object_1415EBCC0_7;
struct Object_1415EBCC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415EBCC0_1
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x5C4];
    int nB20;                           // 0xB20
    int nB24;                           // 0xB24
    unsigned char nB28;                 // 0xB28
    char _unk0xB29[0xB6F];
    unsigned char n1698;                // 0x1698
    char _unk0x1699[0x3];
    int n169C;                          // 0x169C
    char _unk0x16A0[0x28];
    long long a16C8[8];
    long long a1708[16];
    unsigned char a1788[1];
};
struct Object_1415EBCC0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1415EBCC0_2
{
    Object_1415EBCC0_5 a00[8];
};
struct Object_1415EBCC0_3
{
    long long _unk0x00[1];
};
struct Object_1415EBCC0_4
{
    void* p00;                          // 0x00
};
struct Object_1415EBCC0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1415EBCC0_7
{
    int n00;                            // 0x00
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415EC0D0(Object_1415EC0D0*);   // 0x00000001415EC0D0

// 0x00000001415EBCC0
void sub_00000001415EBCC0(Object_1415EBCC0_1* pArg1)
{
    sub_00000001415EC0D0((Object_1415EC0D0*)pArg1);
    int nLocal1 = 0;
    Object_1415EBCC0_2 tLocal8 = {};
    Object_1415EBCC0 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = pArg1->nB24;
    int nLocal3 = 0;
    for (; nLocal3 < pArg1->n558; ++nLocal3)
    {
        if (pArg1->a1788[nLocal3] || pArg1->n1698)
        {
            void* pLocal4 = (void*)pArg1->a16C8[nLocal3];
            ((Object_1415B0AE0*)pLocal4)->sub_00000001415B0AE0((void**)(&tLocal2));
            void* pLocal5 = sub_00000001403576C0((Object_1403576C0_1*)(&tLocal2), (Object_1403576C0_2*)(&pArg1->nB28));
            void* pLocal6 = (void*)pArg1->a1708[nLocal3];
            ((Object_1415B0AE0*)pLocal6)->sub_00000001415B0AE0(&pLocal5);
            void* pLocal7 = (void*)pArg1->a1708[nLocal3];
            void* pLocal9;
            *(Object_1415EBCC0_3*)&((long long*)((char*)&tLocal8 + 0))[nLocal1] = *(Object_1415EBCC0_3*)&((Object_1415EBCC0_4*)sub_000000014069E4D0(pLocal7, &pLocal9))->p00;
            tLocal2.n00 += tLocal8.a00[nLocal1].n00 + pArg1->nB20;
            ++nLocal1;
        }
    }
    Object_1415EBCC0_6 tLocal11 = {};
    int nLocal10 = 0;
    for (; nLocal10 < nLocal1; ++nLocal10)
    {
        tLocal11.n00 += tLocal8.a00[nLocal10].n00;
        tLocal11.n04 = ((Object_1415EBCC0_7*)sub_00000001403BE2E0(&tLocal11.n04, &((void**)((char*)&tLocal8 + 4))[nLocal10]))->n00;
    }
    tLocal11.n00 += (nLocal1 - 1) * pArg1->nB20;
    tLocal11.n04 += pArg1->nB24 * 2;
    if (!pArg1->n169C)
    {
        sub_00000001415B0B50(pArg1, &tLocal11);
        return;
    }
    void* pLocal13;
    void* pLocal12 = sub_0000000140357670((Object_140357670_1*)sub_000000014069E4D0(pArg1, &pLocal13), (Object_140357670_2*)(&tLocal11));
    void* pLocal14 = sub_0000000140357790((Object_140357790_1*)(&pLocal12), 2);
    int nLocal15 = 0;
    for (; nLocal15 < pArg1->n558; ++nLocal15)
    {
        if (pArg1->a1788[nLocal15] || pArg1->n1698)
        {
            void* pLocal16 = (void*)pArg1->a16C8[nLocal15];
            void* pLocal18;
            void* pLocal17 = sub_00000001403576C0((Object_1403576C0_1*)sub_0000000140728570(pLocal16, &pLocal18), (Object_1403576C0_2*)(&pLocal14));
            void* pLocal19 = (void*)pArg1->a16C8[nLocal15];
            ((Object_1415B0AE0*)pLocal19)->sub_00000001415B0AE0(&pLocal17);
            void* pLocal20 = (void*)pArg1->a1708[nLocal15];
            void* pLocal22;
            void* pLocal21 = sub_00000001403576C0((Object_1403576C0_1*)sub_0000000140728570(pLocal20, &pLocal22), (Object_1403576C0_2*)(&pLocal14));
            void* pLocal23 = (void*)pArg1->a1708[nLocal15];
            ((Object_1415B0AE0*)pLocal23)->sub_00000001415B0AE0(&pLocal21);
        }
    }
}
