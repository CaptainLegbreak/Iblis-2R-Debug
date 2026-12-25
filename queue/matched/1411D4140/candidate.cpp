// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014119E2B0(void*, void*);   // 0x000000014119E2B0
void* sub_00000001411D16E0(void*, void*, void*, void*);   // 0x00000001411D16E0
void sub_00000001411D1940(void*, void*, void*);   // 0x00000001411D1940
void* sub_00000001411D2DB0(void*, void*, void*, void*);   // 0x00000001411D2DB0
void* sub_00000001411D40D0(void*, void*, void*);   // 0x00000001411D40D0
// iblis: differs the result is used here

// one object in the frame
struct Group_1411D4140_2
{
    void* pLocal2;
    void* pLocal3;
};

// 0x00000001411D4140
void* sub_00000001411D4140(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (;;)
    {
        if ((long long)sub_000000014119E2B0(&pArg2, &pArg1) <= 32)
        {
            void* pLocal1;
            return sub_00000001411D16E0(&pLocal1, pArg1, pArg2, pArg4);
        }
        if ((long long)pArg3 <= 0)
        {
            sub_00000001411D1940(pArg1, pArg2, pArg4);
            return sub_00000001411D40D0(pArg1, pArg2, pArg4);
        }
        Group_1411D4140_2 tGroup2;

        sub_00000001411D2DB0(&tGroup2.pLocal2, pArg1, pArg2, pArg4);
        pArg3 = (void*)(((long long)pArg3 >> 1) + ((long long)pArg3 >> 2));
        if ((long long)sub_000000014119E2B0(&tGroup2.pLocal2, &pArg1) < (long long)sub_000000014119E2B0(&pArg2, &tGroup2.pLocal3))
        {
            sub_00000001411D4140(pArg1, tGroup2.pLocal2, pArg3, pArg4);
            pArg1 = tGroup2.pLocal3;
        }
        else
        {
            sub_00000001411D4140(tGroup2.pLocal3, pArg2, pArg3, pArg4);
            pArg2 = tGroup2.pLocal2;
        }
    }
}
