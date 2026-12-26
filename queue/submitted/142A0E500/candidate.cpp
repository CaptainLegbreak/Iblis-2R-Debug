

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14295DA40;
struct Object_14295DBA0;
struct Object_142A0C670;
struct Object_142A0E500;
struct Object_142A0E500_1;
struct Object_142A0E500_2;
struct Object_142A0E500_3;
struct Object_142A0E500_4;
struct Object_142A0E500
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
};
struct Object_142A0E500_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_142A0E500_2
{
    char _unk0x00[0x110];
    int n110;                           // 0x110
    char _unk0x114[0xC];
    int n120;                           // 0x120
    char _unk0x124[0xC];
    int n130;                           // 0x130
};
struct Object_142A0E500_3
{
    void* p00;                          // 0x00
};
struct Object_142A0E500_4
{
    void* p00;                          // 0x00
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void sub_000000014295DA40(Object_14295DA40*, int, int);   // 0x000000014295DA40
void sub_000000014295DBA0(Object_14295DBA0*, int, void*, void*);   // 0x000000014295DBA0
void* sub_0000000142A0BA40(void*);   // 0x0000000142A0BA40
void sub_0000000142A0C220(void*);   // 0x0000000142A0C220
void* sub_0000000142A0C400(void*, int);   // 0x0000000142A0C400
void* sub_0000000142A0C4C0(void*, int);   // 0x0000000142A0C4C0
void sub_0000000142A0C670(Object_142A0C670*, void*, ...);   // 0x0000000142A0C670
int sub_0000000142A0E3C0(unsigned long long, unsigned long long, int);   // 0x0000000142A0E3C0
void sub_0000000142A0F420(void*, void*);   // 0x0000000142A0F420
int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60

// 0x0000000142A0E500
int sub_0000000142A0E500(Object_142A0E500_2* pArg1, Object_142A0E500* pArg2)
{
    switch (pArg2->n00)
    {
    case 64:
    {
        void* pLocal1 = (void*)((long long)pArg2->n2C + pArg2->n18);
        unsigned long long nLocal2 = (unsigned long long)pLocal1;
        while (nLocal2 > pArg2->n18)
        {
            char nLocal3 = (char)((unsigned char*)((void*)nLocal2))[-1];
            if (nLocal3 == 32 || nLocal3 == 9 || nLocal3 == 44 || nLocal3 == 59)
            {
                break;
            }
            --nLocal2;
        }
            Object_142A0E500_1 g_76_107_a;
            int g_76_107_b;
        sub_0000000142A0BA40(&g_76_107_a);
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->n110; ++nLocal5)
        {
            void* pLocal6 = &pArg1->n110;
            if (!sub_0000000142A0E3C0((unsigned long long)((Object_142A0E500_3*)sub_0000000142A0C4C0(pLocal6, nLocal5))->p00, nLocal2, (int)(long long)((char*)pLocal1 - nLocal2)))
            {
                void* pLocal7 = &pArg1->n110;
                sub_0000000142A0F420(&g_76_107_a, sub_0000000142A0C4C0(pLocal7, nLocal5));
            }
        }
        if (!g_76_107_a.n00)
        {
            sub_0000000142A0C670((Object_142A0C670*)pArg1, (void*)"No match for \"%.*s\"!\n", (int)(long long)((char*)pLocal1 - nLocal2), (void*)nLocal2);
        }
        else
        {
            if (g_76_107_a.n00 == 1)
            {
                sub_000000014295DA40((Object_14295DA40*)pArg2, (int)(nLocal2 - pArg2->n18), (int)(long long)((char*)pLocal1 - nLocal2));
                void* pLocal8 = ((Object_142A0E500_3*)sub_0000000142A0C4C0(&g_76_107_a, 0))->p00;
                int nLocal9 = pArg2->n2C;
                sub_000000014295DBA0((Object_14295DBA0*)pArg2, nLocal9, pLocal8, 0);
                sub_000000014295DBA0((Object_14295DBA0*)pArg2, pArg2->n2C, (void*)" ", 0);
            }
            else
            {
                int nLocal10 = (int)(long long)((char*)pLocal1 - nLocal2);
                for (;;)
                {
                    g_76_107_b = 0;
                    unsigned char nLocal12 = 1;
                    int nLocal13 = 0;
                    for (; nLocal13 < g_76_107_a.n00 && nLocal12; ++nLocal13)
                    {
                        if (!nLocal13)
                        {
                            g_76_107_b = sub_0000000143AD0F60((char)((unsigned char*)((Object_142A0E500_3*)sub_0000000142A0C4C0(&g_76_107_a, nLocal13))->p00)[nLocal10]);
                        }
                        else
                        {
                            if (!g_76_107_b || g_76_107_b != sub_0000000143AD0F60((char)((unsigned char*)((Object_142A0E500_3*)sub_0000000142A0C4C0(&g_76_107_a, nLocal13))->p00)[nLocal10]))
                            {
                                nLocal12 = 0;
                            }
                        }
                    }
                    if (!nLocal12)
                    {
                        break;
                    }
                    ++nLocal10;
                }
                if (nLocal10 > 0)
                {
                    sub_000000014295DA40((Object_14295DA40*)pArg2, (int)(nLocal2 - pArg2->n18), (int)(long long)((char*)pLocal1 - nLocal2));
                    void* pLocal14 = (void*)((long long)((Object_142A0E500_3*)sub_0000000142A0C4C0(&g_76_107_a, 0))->p00 + (long long)nLocal10);
                    void* pLocal15 = ((Object_142A0E500_3*)sub_0000000142A0C4C0(&g_76_107_a, 0))->p00;
                    int nLocal16 = pArg2->n2C;
                    sub_000000014295DBA0((Object_14295DBA0*)pArg2, nLocal16, pLocal15, pLocal14);
                }
                sub_0000000142A0C670((Object_142A0C670*)pArg1, (void*)"Possible matches:\n");
                int nLocal17 = 0;
                for (; nLocal17 < g_76_107_a.n00; ++nLocal17)
                {
                    sub_0000000142A0C670((Object_142A0C670*)pArg1, (void*)"- %s\n", ((Object_142A0E500_3*)sub_0000000142A0C4C0(&g_76_107_a, nLocal17))->p00);
                }
            }
        }
        sub_0000000142A0C220(&g_76_107_a);
        break;
        sub_0000000142A0C220(&g_76_107_a);
    }
    case 128:
    {
        int nLocal18 = pArg1->n130;
        if (pArg2->n14 == 3)
        {
            if (pArg1->n130 == -1)
            {
                pArg1->n130 = pArg1->n120 - 1;
            }
            else
            {
                if (pArg1->n130 > 0)
                {
                    --pArg1->n130;
                }
            }
        }
        else
        {
            if (pArg2->n14 == 4 && pArg1->n130 != -1)
            {
                int nLocal19 = pArg1->n130 + 1;
                pArg1->n130 = nLocal19;
                if (nLocal19 >= pArg1->n120)
                {
                    pArg1->n130 = -1;
                }
            }
        }
        if (nLocal18 != pArg1->n130)
        {
                void* pLocal21;
            if (pArg1->n130 >= 0)
            {
                void* pLocal20 = &pArg1->n120;
                pLocal21 = ((Object_142A0E500_4*)sub_0000000142A0C400(pLocal20, pArg1->n130))->p00;
            }
            else
            {
                pLocal21 = gszEmptyAssertText;
            }
            void* pLocal22 = pLocal21;
            sub_000000014295DA40((Object_14295DA40*)pArg2, 0, pArg2->n20);
            sub_000000014295DBA0((Object_14295DBA0*)pArg2, 0, pLocal22, 0);
        }
    }
    }
    return 0;
}
