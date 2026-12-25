// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141824C10;
struct Object_141834790;
struct Object_1418B0340;
struct Object_1418B0340_1;
struct Object_1418B0340_2;
struct Object_1418B0340_3;
struct Object_1418B0340_3
{
    long long _unk0x00[5];
};
struct Object_1418B0340
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    Object_1418B0340_3 a30[1];
};
struct Object_1418B0340_1
{
    int n00;                            // 0x00
};
struct Object_1418B0340_2
{
    int n00;                            // 0x00
};

extern int g_000000014ADD8940;   // 0x000000014ADD8940
extern char g_000000014ADD8944[];   // 0x000000014ADD8944
extern int g_000000014ADD8948;   // 0x000000014ADD8948
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141824C10(Object_141824C10*, int);   // 0x0000000141824C10
int sub_000000014182FC60(void*);   // 0x000000014182FC60
int sub_000000014182FC80(void*);   // 0x000000014182FC80
void* sub_0000000141830000(void*, int);   // 0x0000000141830000
void sub_0000000141834790(Object_141834790*, int);   // 0x0000000141834790
void sub_00000001418B09D0(void*, void*, void*);   // 0x00000001418B09D0
void sub_00000001418B1990(void*, void*, void*);   // 0x00000001418B1990
void* sub_00000001418B2090(void*);   // 0x00000001418B2090
void sub_00000001418B2310(void*, int);   // 0x00000001418B2310
bool sub_00000001418B23C0(long long const&, long long const&);   // 0x00000001418B23C0

// 0x00000001418B0340
void sub_00000001418B0340(Object_1418B0340* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    sub_00000001418B2310(pLocal1, 0);
    ++g_000000014ADD8940;
    int nLocal2 = sub_000000014182FC60(&pArg1->n00);
    *(int*)g_000000014ADD8944 = ((Object_1418B0340_1*)bcMax(g_000000014ADD8944, &nLocal2))->n00;
    int nLocal3 = sub_000000014182FC60(&pArg1->n00);
    int nLocal4 = g_000000014ADD8948;
    g_000000014ADD8948 = nLocal4 + nLocal3;
    int nLocal5 = sub_000000014182FC60(&pArg1->n00);
    pArg1->n24 = ((Object_1418B0340_1*)bcMax(&pArg1->n24, &nLocal5))->n00;
    int nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        void* pLocal7 = pArg1;
        pArg1->n20 = ((Object_1418B0340_2*)sub_0000000141824C10((Object_141824C10*)pLocal7, nLocal6))->n00;
        if (pArg1->n20 == -1)
        {
            continue;
        }
        int nLocal8 = pArg1->n20 >> 2;
        int nLocal9 = pArg1->n20 & 3;
        void* pLocal10 = &pArg1->a30[nLocal9];
        void* pLocal11 = sub_0000000141830000(pLocal10, nLocal8);
        switch (nLocal9)
        {
        case 2:
        case 3:
        {
            void* pLocal12 = &pArg1->a30[2];
            sub_00000001418B09D0(pLocal12, pArg1, pLocal11);
            void* pLocal13 = &pArg1->a30[1];
            sub_00000001418B09D0(pLocal13, pArg1, pLocal11);
            void* pLocal14 = &pArg1->a30[0];
            sub_00000001418B09D0(pLocal14, pArg1, pLocal11);
            void* pLocal15 = &pArg1->a30[3];
            sub_00000001418B09D0(pLocal15, pArg1, pLocal11);
            break;
        }
        case 1:
        {
            void* pLocal16 = &pArg1->a30[2];
            sub_00000001418B09D0(pLocal16, pArg1, pLocal11);
            void* pLocal17 = &pArg1->a30[3];
            sub_00000001418B09D0(pLocal17, pArg1, pLocal11);
        }
        }
    }
    void* pLocal18 = pArg1;
    sub_0000000141834790((Object_141834790*)pLocal18, 0);
    int nLocal19 = sub_000000014182FC80(&pArg1->n10);
    void* pLocal20 = sub_00000001418B2090(&pArg1->n10);
    sub_00000001418B1990(pLocal20, (void**)pLocal20 + nLocal19, (void*)sub_00000001418B23C0);
    pArg1->n28 = ((Object_1418B0340_1*)bcMax(&pArg1->n28, &nLocal19))->n00;
}
