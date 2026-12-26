// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143616CB0;
struct Object_143618370;
struct Object_143619700;
struct Object_143619C10_1;
struct Object_14361AE20;
struct Object_14361F640;
struct Object_14363CFA0;
struct Object_143616660;
struct Object_143616660_1;
struct Object_143616660_2;
struct Object_143616660_3;
struct Object_143616660_4;
struct Object_143616660_5;
struct Object_143616660_6;
struct Object_143616660_7;
struct Object_143616660_8;
struct Object_143616660_9;
struct Object_143616660_10;
struct Object_143616660_11;
struct Object_143616660_12;
struct Object_143616660
{
    long long _unk0x00[2];
};
struct Object_143616660_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143616660_2
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};
struct Object_143616660_7
{
    long long _unk0x00[1];
};
struct Object_143616660_9
{
    long long _unk0x00[15];
};
struct Object_143616660_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    int n38;                            // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x11F];
    Object_143616660_9 a1C8[16];
    Object_143616660_7 a948[16];
    void* p9C8;                         // 0x9C8
};
struct Object_143616660_4
{
    void* _unk0x00[2];
};
struct Object_143616660_5
{
    long long _unk0x00[2];
};
struct Object_143616660_6
{
    void* _unk0x00[2];
};
struct Object_143616660_8
{
    long long _unk0x00[2];
};
struct Object_143616660_10
{
    void* _unk0x00[3];
};
struct Object_143616660_11
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143616660_12
{
    long long _unk0x00[2];
};

void sub_000000014358C3E0(void*);   // 0x000000014358C3E0
bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900
void* sub_00000001435FB1C0(void*, void*);   // 0x00000001435FB1C0
void sub_00000001435FB7A0(void*);   // 0x00000001435FB7A0
void* sub_00000001435FCAB0(void*);   // 0x00000001435FCAB0
void sub_00000001435FD020(void*, unsigned int);   // 0x00000001435FD020
int sub_00000001435FD270(void*);   // 0x00000001435FD270
bool sub_000000014360CEF0(void*, void*);   // 0x000000014360CEF0
int sub_0000000143616CB0(Object_143616CB0*, void*, unsigned char, void*);   // 0x0000000143616CB0
int sub_0000000143618170(void*, void*, unsigned char);   // 0x0000000143618170
int sub_0000000143618370(Object_143618370*, void*, unsigned char, void*);   // 0x0000000143618370
int sub_0000000143619700(Object_143619700*, int, unsigned long long*);   // 0x0000000143619700
int sub_0000000143619C10(Object_143619C10_1*, int, void*, unsigned char, void*, void*);   // 0x0000000143619C10
unsigned char sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20
void sub_000000014361E290(void*, void*);   // 0x000000014361E290
void* sub_000000014361EBF0(void*, void*);   // 0x000000014361EBF0
void* sub_000000014361F640(Object_14361F640*, void*);   // 0x000000014361F640
void sub_000000014361FB60(void*);   // 0x000000014361FB60
void* sub_0000000143622820(void*);   // 0x0000000143622820
void* sub_00000001436228A0(void*);   // 0x00000001436228A0
int sub_000000014363CFA0(Object_14363CFA0*, void*, unsigned char, void*, int, void*, void*);   // 0x000000014363CFA0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// one object in the frame
struct Group_143616660_14
{
    void* pLocal14;
    int nLocal15;
};

struct Joined_tLocal1_tGroup14
{
    Object_143616660 a;
    Group_143616660_14 b;
};

// 0x0000000143616660
int sub_0000000143616660(Object_143616660_3* pArg1, Object_143616660_1* pArg2, unsigned char nArg3, Object_143616660_2* pArg4, void* pArg5)
{
    Joined_tLocal1_tGroup14 tJoined;
    memcpy(&tJoined.a, &pArg2->n00, 9);
    unsigned int nLocal2 = sub_000000014361AE20((Object_14361AE20*)pArg2, nArg3);
    int nLocal3 = sub_0000000143616CB0((Object_143616CB0*)pArg1, &tJoined.a, nArg3, pArg4);
    if (nLocal3)
    {
        return nLocal3;
    }
    void* pLocal4 = (void*)(pArg4->n00 / 0x40000000);
    void* pLocal5;
    if (!pArg1->p9C8 || (pLocal5 = pArg1->p9C8, !sub_00000001435F8900(pLocal5, &pLocal4)))
    {
        return 0;
    }
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
    {
        return 11;
    }
    Object_143616660_4 tLocal6;
    void* pLocal7;
    sub_000000014361E290(&tLocal6, sub_000000014361EBF0(&pLocal7, pArg1));
    Object_143616660_5 tLocal8;
    nLocal3 = sub_0000000143619700((Object_143619700*)pArg1, pArg4->n08, (unsigned long long*)(&tLocal8));
    if (nLocal3)
    {
        int nLocal9 = nLocal3;
        sub_000000014361FB60(&tLocal6);
        return nLocal9;
    }
    Object_143616660_6 tLocal10;
    sub_000000014361F640((Object_14361F640*)(&tLocal10), &pArg1->a948[nLocal2]);
    Object_143616660_8 tLocal11;
    nLocal3 = sub_0000000143618370((Object_143618370*)pArg1, &tJoined.a, nArg3, &tLocal11);
    if (nLocal3)
    {
        int nLocal12 = nLocal3;
        sub_000000014358C3E0(&tLocal10);
        sub_000000014361FB60(&tLocal6);
        return nLocal12;
    }
    if (sub_000000014360CEF0(&tLocal11, pArg4))
    {
        int nLocal13 = 0;
        sub_000000014358C3E0(&tLocal10);
        sub_000000014361FB60(&tLocal6);
        return nLocal13;
    }
    tJoined.b.pLocal14 = 0;
    tJoined.b.nLocal15 = -1;
    unsigned int nLocal16 = 0;
    void* pLocal17 = &pArg1->a1C8[nLocal2];
    nLocal3 = sub_000000014363CFA0((Object_14363CFA0*)pLocal17, &tJoined.a, 1, 0, 0, &nLocal16, &tJoined.b.pLocal14);
    if (nLocal3)
    {
        int nLocal18 = nLocal3;
        sub_000000014358C3E0(&tLocal10);
        sub_000000014361FB60(&tLocal6);
        return nLocal18;
    }
    Object_143616660_10 tLocal19;
    sub_00000001435FB1C0(&tLocal19, pArg1->p00);
    void* pLocal20;
    int nLocal21;
    void* pLocal22;
    if (nLocal16 > 0 && (sub_00000001435FD020(&tLocal19, nLocal16), pLocal20 = &pArg1->a1C8[nLocal2], nLocal21 = sub_00000001435FD270(&tLocal19), pLocal22 = sub_00000001435FCAB0(&tLocal19), nLocal3 = sub_000000014363CFA0((Object_14363CFA0*)pLocal20, &tJoined.a, 1, pLocal22, nLocal21, &nLocal16, &tJoined.b.pLocal14), nLocal3))
    {
        int nLocal23 = nLocal3;
        sub_00000001435FB7A0(&tLocal19);
        sub_000000014358C3E0(&tLocal10);
        sub_000000014361FB60(&tLocal6);
        return nLocal23;
    }
    nLocal3 = sub_0000000143618170(pArg1, &tJoined.a, nArg3);
    if (nLocal3)
    {
        int nLocal24 = nLocal3;
        sub_00000001435FB7A0(&tLocal19);
        sub_000000014358C3E0(&tLocal10);
        sub_000000014361FB60(&tLocal6);
        return nLocal24;
    }
    nLocal3 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal2, &tJoined.a, 2, &tLocal8, 0);
    if (nLocal3)
    {
        int nLocal25 = nLocal3;
        sub_00000001435FB7A0(&tLocal19);
        sub_000000014358C3E0(&tLocal10);
        sub_000000014361FB60(&tLocal6);
        return nLocal25;
    }
    void* pLocal26 = &tLocal19;
    Object_143616660_11* pLocal27 = (Object_143616660_11*)sub_0000000143622820(pLocal26);
    void* pLocal28 = sub_00000001436228A0(pLocal26);
    for (; pLocal27 != pLocal28; pLocal27 = (Object_143616660_11*)(&pLocal27->n10))
    {
        void* pLocal29 = pLocal27;
        nLocal3 = sub_0000000143619C10((Object_143619C10_1*)pArg1, nLocal2, &tJoined.a, 6, pLocal29, 0);
        if (nLocal3)
        {
            int nLocal30 = nLocal3;
            sub_00000001435FB7A0(&tLocal19);
            sub_000000014358C3E0(&tLocal10);
            sub_000000014361FB60(&tLocal6);
            return nLocal30;
        }
    }
    *(Object_143616660_12*)pArg5 = *(Object_143616660_12*)pArg4;
    *(Object_143616660_12*)pArg4 = *(Object_143616660_12*)(&tLocal8);
    int nLocal31 = 0;
    sub_00000001435FB7A0(&tLocal19);
    sub_000000014358C3E0(&tLocal10);
    sub_000000014361FB60(&tLocal6);
    return nLocal31;
}
