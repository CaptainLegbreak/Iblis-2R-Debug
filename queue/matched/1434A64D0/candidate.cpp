// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1434A8290;
struct Object_1434C7E60;
struct Object_1434A64D0;
struct Object_1434A64D0_1;
struct Object_1434A64D0_2;
struct Object_1434A64D0_3;
struct Object_1434A64D0
{
    int n00;                            // 0x00
};
struct Object_1434A64D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    void* p50;                          // 0x50
    char _unk0x58[0x4];
    int n5C;                            // 0x5C
    void* p60;                          // 0x60
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};
struct Object_1434A64D0_2
{
    long long _unk0x00[8];
};
struct Object_1434A64D0_3
{
    void* _unk0x00[8];
};

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void sub_00000001433D8DB0(void*, void*);   // 0x00000001433D8DB0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here
int Length(void*);   // 0x00000001433DE010
char sub_00000001434A6000(int);   // 0x00000001434A6000
void sub_00000001434A7750(void*, void*, void*);   // 0x00000001434A7750
void* sub_00000001434A8290(Object_1434A8290*, void*, void*);   // 0x00000001434A8290
void sub_00000001434C7E90(Object_1434C7E60*, int, int, int*);   // 0x00000001434C7E90
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_0000000145348AC0(void*, int, int, void*, void*, char, int*);   // 0x0000000145348AC0

// 0x00000001434A64D0
void sub_00000001434A64D0(Object_1434A64D0_1* pArg1, int nArg2, Object_1434A64D0* pArg3)
{
    if (sub_00000001434A6000(pArg3->n00))
    {
        return;
    }
    if (pArg1->p60 && pArg1->n6C > 0)
    {
        return;
    }
    if (!pArg1->n6C)
    {
        if (!pArg1->n5C)
        {
            pArg3->n00 = 8;
            return;
        }
        if ((char)sub_0000000140C614D0((Object_140C614D0*)(&pArg1->n10)))
        {
            pArg3->n00 = 7;
            return;
        }
        sub_0000000145348AC0(pArg1->p50, pArg1->n5C, 8, (void*)sub_00000001434A7750, &pArg1->n10, 0, (int*)pArg3);
        if (sub_00000001434A6000(pArg3->n00))
        {
            return;
        }
        void* pLocal1 = &((void**)pArg1->p50)[0];
        Object_1434A64D0_2 tLocal2;
        sub_00000001434A8290((Object_1434A8290*)pLocal1, &tLocal2, &pArg1->n10);
        int nLocal3 = 1;
        for (; nLocal3 < pArg1->n5C; ++nLocal3)
        {
            void* pLocal4 = (void**)pArg1->p50 + nLocal3;
            Object_1434A64D0_3 tLocal5;
            sub_00000001434A8290((Object_1434A8290*)pLocal4, &tLocal5, &pArg1->n10);
            if ((char)Impl_1401417F0(&tLocal2, &tLocal5))
            {
                pArg3->n00 = 1;
                sub_00000001433DA3A0(&tLocal5);
                sub_00000001433DA3A0(&tLocal2);
                return;
            }
            sub_00000001433D8DB0(&tLocal2, &tLocal5);
            sub_00000001433DA3A0(&tLocal5);
        }
        sub_00000001433DA3A0(&tLocal2);
    }
    pArg1->n6C = 0;
    int nLocal6 = Length(&pArg1->n10);
    if (nLocal6 < 0x400)
    {
        nLocal6 = 0x400;
    }
    if (pArg1->n68 < nLocal6)
    {
        sub_000000014533DB30(pArg1->p60);
        pArg1->p60 = sub_000000014533DA20((void*)(long long)(nLocal6 << 1));
        if (!pArg1->p60)
        {
            pArg3->n00 = 7;
            pArg1->n68 = 0;
            return;
        }
        pArg1->n68 = nLocal6;
    }
    sub_00000001434C7E90((Object_1434C7E60*)pArg1, nArg2, pArg1->n5C, (int*)pArg3);
    if (!pArg1->p60)
    {
        pArg3->n00 = 7;
    }
}
