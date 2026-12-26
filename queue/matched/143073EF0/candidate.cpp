// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FBC320_1;
struct Object_14308BE00_1;
struct Object_14308BE00_2;
struct Object_14308FC90;
struct Object_14308FC90_1;
struct Object_143073EF0;
struct Object_143073EF0_1;
struct Object_143073EF0_2;
struct Object_143073EF0;
struct Object_143073EF0;
struct Object_143073EF0_5;
struct Object_143073EF0
{
    long long _unk0x00[2];
};
struct Object_143073EF0_2
{
    long long _unk0x00[2];
};
struct Object_143073EF0_1
{
    char _unk0x00[0x60];
    Object_143073EF0_2 a60[1];
};
struct Object_143073EF0_5
{
    long long _unk0x00[2];
};

void sub_0000000141476D10(void*);   // 0x0000000141476D10
void* sub_000000014147C650(void*);   // 0x000000014147C650
Object_143073EF0 sub_0000000143073CA0(Object_14308BE00_2*, Object_14308BE00_1*, Object_142FBC320_1*);   // 0x0000000143073CA0
// iblis: differs it hands back a struct
void* sub_000000014308BAB0(void*, void*);   // 0x000000014308BAB0
float sub_000000014308FC90(Object_14308FC90*, Object_14308FC90_1*);   // 0x000000014308FC90
void sub_0000000143090CF0(void*, void*);   // 0x0000000143090CF0
void sub_0000000143090E30(void*, void*, void*);   // 0x0000000143090E30
void* sub_0000000143091340(void*);   // 0x0000000143091340

// 0x0000000143073EF0
bool sub_0000000143073EF0(Object_143073EF0_1* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        Object_143073EF0 tLocal2;
        tLocal2 = *(Object_143073EF0*)(&pArg1->a60[nLocal1]);
        int nLocal3 = 0;
        int nLocal4 = 0;
        for (; (void*)(long long)nLocal4 < sub_0000000143091340(pArg2); ++nLocal4)
        {
            bool nLocal5 = 0.0f > sub_000000014308FC90((Object_14308FC90*)sub_000000014308BAB0(pArg2, (void*)(long long)nLocal4), (Object_14308FC90_1*)(&tLocal2));
            nLocal3 += nLocal5 != 0;
        }
        if ((void*)(long long)nLocal3 == sub_0000000143091340(pArg2))
        {
            unsigned char nLocal6 = 0;
            sub_0000000141476D10(pArg2);
            return *(bool*)&nLocal6;
        }
        if (!nLocal3)
        {
            continue;
        }
        int nLocal7 = 0;
        int nLocal8 = 0;
        for (; (void*)(long long)nLocal8 < sub_0000000143091340(pArg2); ++nLocal8)
        {
            if (0.0f > sub_000000014308FC90((Object_14308FC90*)sub_000000014308BAB0(pArg2, (void*)(long long)nLocal8), (Object_14308FC90_1*)(&tLocal2)))
            {
                nLocal7 = nLocal8;
                break;
            }
        }
        int nLocal9 = nLocal7;
        while (0.0f > sub_000000014308FC90((Object_14308FC90*)sub_000000014308BAB0(pArg2, (void*)(long long)nLocal9), (Object_14308FC90_1*)(&tLocal2)))
        {
            nLocal9 = (int)((unsigned long long)(long long)(nLocal9 + (int)(long long)sub_0000000143091340(pArg2) - 1) % (unsigned long long)sub_0000000143091340(pArg2));
        }
        int nLocal10 = nLocal7;
        while (0.0f > sub_000000014308FC90((Object_14308FC90*)sub_000000014308BAB0(pArg2, (void*)(long long)nLocal10), (Object_14308FC90_1*)(&tLocal2)))
        {
            nLocal10 = (int)((unsigned long long)(long long)(nLocal10 + 1) % (unsigned long long)sub_0000000143091340(pArg2));
        }
        int nLocal11 = (int)((unsigned long long)(long long)(nLocal9 + 1) % (unsigned long long)sub_0000000143091340(pArg2));
        int nLocal12;
        if (nLocal11 == (nLocal12 = (int)((unsigned long long)(long long)(nLocal10 + (int)(long long)sub_0000000143091340(pArg2) - 1) % (unsigned long long)sub_0000000143091340(pArg2))))
        {
            Object_143073EF0 tLocal13;
            tLocal13 = *(Object_143073EF0*)sub_000000014308BAB0(pArg2, (void*)(long long)nLocal11);
            void* pLocal14 = (Object_143073EF0_5*)sub_000000014147C650(pArg2) + nLocal11;
            sub_0000000143090E30(pArg2, pLocal14, &tLocal13);
            nLocal12 = (int)((unsigned long long)(long long)(nLocal11 + 1) % (unsigned long long)sub_0000000143091340(pArg2));
            nLocal9 = (int)((unsigned long long)(long long)(nLocal11 + (int)(long long)sub_0000000143091340(pArg2) - 1) % (unsigned long long)sub_0000000143091340(pArg2));
            nLocal10 = (int)((unsigned long long)(long long)(nLocal12 + 1) % (unsigned long long)sub_0000000143091340(pArg2));
        }
        void* pLocal15 = sub_000000014308BAB0(pArg2, (void*)(long long)nLocal9);
        void* pLocal16 = sub_000000014308BAB0(pArg2, (void*)(long long)nLocal11);
        *(Object_143073EF0*)sub_000000014308BAB0(pArg2, (void*)(long long)nLocal11) = sub_0000000143073CA0((Object_14308BE00_2*)pLocal16, (Object_14308BE00_1*)pLocal15, (Object_142FBC320_1*)(&tLocal2));
        void* pLocal17 = sub_000000014308BAB0(pArg2, (void*)(long long)nLocal10);
        void* pLocal18 = sub_000000014308BAB0(pArg2, (void*)(long long)nLocal12);
        *(Object_143073EF0*)sub_000000014308BAB0(pArg2, (void*)(long long)nLocal12) = sub_0000000143073CA0((Object_14308BE00_2*)pLocal18, (Object_14308BE00_1*)pLocal17, (Object_142FBC320_1*)(&tLocal2));
        while ((unsigned long long)(long long)(nLocal11 + 1) % (unsigned long long)sub_0000000143091340(pArg2) != (long long)nLocal12)
        {
            int nLocal19 = (int)((unsigned long long)(long long)(nLocal11 + 1) % (unsigned long long)sub_0000000143091340(pArg2));
            nLocal11 = nLocal19 < nLocal11 ? nLocal11 - 1 : nLocal11;
            nLocal12 = nLocal19 < nLocal12 ? nLocal12 - 1 : nLocal12;
            void* pLocal20 = (Object_143073EF0_5*)sub_000000014147C650(pArg2) + nLocal19;
            sub_0000000143090CF0(pArg2, pLocal20);
        }
    }
    unsigned char nLocal21 = 1;
    sub_0000000141476D10(pArg2);
    return *(bool*)&nLocal21;
}
