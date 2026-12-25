// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427210;
struct Object_143427580;
struct Object_1434692A0;
struct Object_1434696A0;
struct Object_1434696D0;
struct Object_14346A170;
struct Object_1434961C0;
struct Object_1434961C0_1;
struct Object_1434961C0_2;
struct Object_14533DD80;
struct Object_14533E470_1;
struct Object_143496380;
struct Object_143496380_1;
struct Object_143496380_2;
struct Object_143496380_3;
struct Object_143496380_4;
struct Object_143496380_5;
struct Object_143496380_6;
struct Object_143496380
{
    int n00;                            // 0x00
};
struct Object_143496380_1
{
    char n00;                           // 0x00
};
struct Object_143496380_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143496380_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143496380_4
{
    char n00;                           // 0x00
};
struct Object_143496380_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143496380_6
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

extern void* g_000000014B07A0A8;   // 0x000000014B07A0A8
extern Object_1434961C0_2* g_000000014B07A0B8;   // 0x000000014B07A0B8
extern Object_1434961C0* g_000000014B07A0C0;   // 0x000000014B07A0C0
extern Object_1434961C0_1* g_000000014B07A0C8;   // 0x000000014B07A0C8
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_0000000143427210(Object_143427210*, void*, void*, void*);   // 0x0000000143427210
void sub_0000000143427580(Object_143427580*, long long, void*);   // 0x0000000143427580
void sub_0000000143434BB0(int, void*);   // 0x0000000143434BB0
void* sub_0000000143468FA0(void*, void*, void*);   // 0x0000000143468FA0
void* sub_00000001434692A0(Object_1434692A0*, void*, int*);   // 0x00000001434692A0
void* sub_0000000143469680(void**);   // 0x0000000143469680
void sub_00000001434696A0(Object_1434696A0*);   // 0x00000001434696A0
char sub_00000001434696D0(Object_1434696D0*);   // 0x00000001434696D0
void* sub_0000000143469720(void*, void*, void*);   // 0x0000000143469720
void* sub_000000014346A170(Object_14346A170*, void*, void*, int*);   // 0x000000014346A170
void sub_0000000143474200(void*, void*);   // 0x0000000143474200
void sub_00000001434746B0(void**);   // 0x00000001434746B0
void sub_0000000143474D50(void**, void*);   // 0x0000000143474D50
void* sub_00000001434750B0(void*);   // 0x00000001434750B0
bool sub_0000000143475330(void*);   // 0x0000000143475330
void* sub_0000000143475390(void*);   // 0x0000000143475390
bool sub_0000000143496190(int);   // 0x0000000143496190
bool sub_00000001434961C0();   // 0x00000001434961C0
void sub_00000001434962F0(void*);   // 0x00000001434962F0
void sub_0000000143496310(void*);   // 0x0000000143496310
void sub_0000000143496360(void*);   // 0x0000000143496360
bool sub_0000000143498370(int);   // 0x0000000143498370
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" int strcmp(const char*, const char*);
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DD80(Object_14533DD80*, unsigned long long, int);   // 0x000000014533DD80
int sub_000000014533E470(void*, unsigned long long, int, Object_14533E470_1*, int);   // 0x000000014533E470
void* sub_0000000145343720(void*, void*, void*, void*);   // 0x0000000145343720
// iblis: differs the caller takes 8 bytes
void* sub_0000000145343B10(void*, void*, void*, void*);   // 0x0000000145343B10
void sub_00000001453441C0(void*);   // 0x00000001453441C0
unsigned char sub_0000000145344380(char*, char*);   // 0x0000000145344380

// 0x0000000143496380
void sub_0000000143496380(Object_143496380* pArg1)
{
    sub_0000000143434BB0(4, (void*)sub_00000001434961C0);
    g_000000014B07A0A8 = sub_0000000145343720((void*)sub_00000001453441C0, (void*)sub_0000000145344380, 0, pArg1);
    void* pLocal1;
    sub_0000000143474200(&pLocal1, sub_0000000143468FA0(0, (void*)"keyTypeData", pArg1));
    void* pLocal2;
    sub_0000000143474200(&pLocal2, sub_000000014346A170((Object_14346A170*)sub_00000001434750B0(&pLocal1), (void*)"keyMap", 0, (int*)pArg1));
    void* pLocal3;
    sub_0000000143474200(&pLocal3, sub_000000014346A170((Object_14346A170*)sub_00000001434750B0(&pLocal1), (void*)"typeMap", 0, (int*)pArg1));
    if ((char)sub_0000000143496190(pArg1->n00))
    {
        sub_00000001434746B0(&pLocal3);
        sub_00000001434746B0(&pLocal2);
        sub_00000001434746B0(&pLocal1);
        return;
    }
    int nLocal4 = 0;
    void* pLocal5;
    sub_0000000143474200(&pLocal5, sub_000000014346A170((Object_14346A170*)sub_00000001434750B0(&pLocal1), (void*)"typeAlias", 0, &nLocal4));
    nLocal4 = 0;
    void* pLocal6;
    sub_0000000143474200(&pLocal6, sub_000000014346A170((Object_14346A170*)sub_00000001434750B0(&pLocal1), (void*)"bcpTypeAlias", 0, &nLocal4));
    void* pLocal7 = operator new(40);
    g_000000014B07A0B8 = pLocal7 ? (Object_1434961C0_2*)sub_0000000143427210((Object_143427210*)pLocal7, (void*)sub_00000001434962F0, 0, pArg1) : 0;
    if (!g_000000014B07A0B8 && (char)sub_0000000143498370(pArg1->n00))
    {
        pArg1->n00 = 7;
    }
    if ((char)sub_0000000143496190(pArg1->n00))
    {
        sub_00000001434746B0(&pLocal6);
        sub_00000001434746B0(&pLocal5);
        sub_00000001434746B0(&pLocal3);
        sub_00000001434746B0(&pLocal2);
        sub_00000001434746B0(&pLocal1);
        return;
    }
    void* pLocal8 = operator new(40);
    g_000000014B07A0C0 = pLocal8 ? (Object_1434961C0*)sub_0000000143427210((Object_143427210*)pLocal8, (void*)sub_0000000143496310, 0, pArg1) : 0;
    if (!g_000000014B07A0C0 && (char)sub_0000000143498370(pArg1->n00))
    {
        pArg1->n00 = 7;
    }
    if ((char)sub_0000000143496190(pArg1->n00))
    {
        sub_00000001434746B0(&pLocal6);
        sub_00000001434746B0(&pLocal5);
        sub_00000001434746B0(&pLocal3);
        sub_00000001434746B0(&pLocal2);
        sub_00000001434746B0(&pLocal1);
        return;
    }
    void* pLocal9 = operator new(40);
    g_000000014B07A0C8 = pLocal9 ? (Object_1434961C0_1*)sub_0000000143427210((Object_143427210*)pLocal9, (void*)sub_0000000143496360, 0, pArg1) : 0;
    if (!g_000000014B07A0C8 && (char)sub_0000000143498370(pArg1->n00))
    {
        pArg1->n00 = 7;
    }
    if ((char)sub_0000000143496190(pArg1->n00))
    {
        sub_00000001434746B0(&pLocal6);
        sub_00000001434746B0(&pLocal5);
        sub_00000001434746B0(&pLocal3);
        sub_00000001434746B0(&pLocal2);
        sub_00000001434746B0(&pLocal1);
        return;
    }
    void* pLocal10;
    sub_0000000143474200(&pLocal10, 0);
    while (sub_00000001434696D0((Object_1434696D0*)sub_00000001434750B0(&pLocal2)))
    {
        void* pLocal11 = sub_0000000143475390(&pLocal10);
        void* pLocal12 = sub_00000001434750B0(&pLocal2);
        sub_0000000143474D50(&pLocal10, sub_0000000143469720(pLocal12, pLocal11, pArg1));
        if ((char)sub_0000000143496190(pArg1->n00))
        {
            break;
        }
        void* pLocal13 = sub_0000000143469680((void**)sub_00000001434750B0(&pLocal10));
        int nLocal14 = 0;
        void* pLocal15 = sub_00000001434692A0((Object_1434692A0*)sub_00000001434750B0(&pLocal10), &nLocal14, (int*)pArg1);
        if ((char)sub_0000000143496190(pArg1->n00))
        {
            break;
        }
        void* pLocal16 = pLocal13;
        if (nLocal14 > 0)
        {
            void* pLocal17 = sub_000000014533DA20((void*)(long long)(nLocal14 + 1));
            if (!pLocal17)
            {
                pArg1->n00 = 7;
                break;
            }
            sub_000000014533DD80((Object_14533DD80*)pLocal15, (unsigned long long)pLocal17, nLocal14);
            ((unsigned char*)pLocal17)[nLocal14] = 0;
            sub_0000000143427580((Object_143427580*)g_000000014B07A0B8, (long long)pLocal17, pArg1);
            if ((char)sub_0000000143496190(pArg1->n00))
            {
                break;
            }
            pLocal16 = pLocal17;
        }
        char nLocal18 = !strcmp((const char*)pLocal13, "timezone") ? true : false;
        void* pLocal19 = sub_0000000145343720((void*)sub_00000001453441C0, (void*)sub_0000000145344380, 0, pArg1);
        if ((char)sub_0000000143496190(pArg1->n00))
        {
            break;
        }
        int nLocal20 = 0;
        void* pLocal21;
        sub_0000000143474200(&pLocal21, 0);
        void* pLocal22;
        sub_0000000143474200(&pLocal22, 0);
        if ((char)sub_0000000143475330(&pLocal5))
        {
            nLocal4 = 0;
            sub_0000000143474D50(&pLocal21, sub_000000014346A170((Object_14346A170*)sub_00000001434750B0(&pLocal5), pLocal13, 0, &nLocal4));
            if ((char)sub_0000000143496190(nLocal4))
            {
                sub_0000000143475390(&pLocal21);
            }
        }
        if ((char)sub_0000000143475330(&pLocal6))
        {
            nLocal4 = 0;
            sub_0000000143474D50(&pLocal22, sub_000000014346A170((Object_14346A170*)sub_00000001434750B0(&pLocal6), pLocal16, 0, &nLocal4));
            if ((char)sub_0000000143496190(nLocal4))
            {
                sub_0000000143475390(&pLocal22);
            }
        }
        nLocal4 = 0;
        void* pLocal23;
        sub_0000000143474200(&pLocal23, sub_000000014346A170((Object_14346A170*)sub_00000001434750B0(&pLocal3), pLocal13, 0, &nLocal4));
        if ((char)sub_0000000143496190(nLocal4))
        {
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uloc_keytype.cpp", 202), 0);
        }
        else
        {
            void* pLocal24;
            sub_0000000143474200(&pLocal24, 0);
            while (sub_00000001434696D0((Object_1434696D0*)sub_00000001434750B0(&pLocal23)))
            {
                void* pLocal25 = sub_0000000143475390(&pLocal24);
                void* pLocal26 = sub_00000001434750B0(&pLocal23);
                sub_0000000143474D50(&pLocal24, sub_0000000143469720(pLocal26, pLocal25, pArg1));
                if ((char)sub_0000000143496190(pArg1->n00))
                {
                    break;
                }
                void* pLocal27 = sub_0000000143469680((void**)sub_00000001434750B0(&pLocal24));
                if (!strcmp((const char*)pLocal27, "CODEPOINTS"))
                {
                    nLocal20 |= 1;
                    continue;
                }
                if (!strcmp((const char*)pLocal27, "REORDER_CODE"))
                {
                    nLocal20 |= 2;
                    continue;
                }
                if (!strcmp((const char*)pLocal27, "RG_KEY_VALUE"))
                {
                    nLocal20 |= 4;
                    continue;
                }
                if (nLocal18 && strchr((const char*)pLocal27, 58))
                {
                    int nLocal28 = (int)strlen((const char*)pLocal27);
                    void* pLocal29 = sub_000000014533DA20((void*)(long long)(nLocal28 + 1));
                    if (!pLocal29)
                    {
                        pArg1->n00 = 7;
                        break;
                    }
                    unsigned long long nLocal30 = (unsigned long long)pLocal27;
                    unsigned long long nLocal31 = (unsigned long long)pLocal29;
                    while (((Object_143496380_1*)nLocal30)->n00)
                    {
                        if (((Object_143496380_1*)nLocal30)->n00 == 58)
                        {
                            ((Object_143496380_2*)nLocal31)->n00 = 47;
                            ++nLocal31;
                        }
                        else
                        {
                            ((Object_143496380_2*)nLocal31)->n00 = (unsigned char)((Object_143496380_1*)nLocal30)->n00;
                            ++nLocal31;
                        }
                        ++nLocal30;
                    }
                    ((Object_143496380_2*)nLocal31)->n00 = 0;
                    sub_0000000143427580((Object_143427580*)g_000000014B07A0B8, (long long)pLocal29, pArg1);
                    if ((char)sub_0000000143496190(pArg1->n00))
                    {
                        break;
                    }
                    pLocal27 = pLocal29;
                }
                int nLocal32 = 0;
                void* pLocal33 = sub_00000001434692A0((Object_1434692A0*)sub_00000001434750B0(&pLocal24), &nLocal32, (int*)pArg1);
                if ((char)sub_0000000143496190(pArg1->n00))
                {
                    break;
                }
                void* pLocal34 = pLocal27;
                if (nLocal32 > 0)
                {
                    void* pLocal35 = sub_000000014533DA20((void*)(long long)(nLocal32 + 1));
                    if (!pLocal35)
                    {
                        pArg1->n00 = 7;
                        break;
                    }
                    sub_000000014533DD80((Object_14533DD80*)pLocal33, (unsigned long long)pLocal35, nLocal32);
                    ((unsigned char*)pLocal35)[nLocal32] = 0;
                    sub_0000000143427580((Object_143427580*)g_000000014B07A0B8, (long long)pLocal35, pArg1);
                    if ((char)sub_0000000143496190(pArg1->n00))
                    {
                        break;
                    }
                    pLocal34 = pLocal35;
                }
                Object_143496380_3* pLocal36 = (Object_143496380_3*)sub_000000014533DA20((void*)16);
                if (!pLocal36)
                {
                    pArg1->n00 = 7;
                    break;
                }
                pLocal36->p08 = pLocal34;
                pLocal36->p00 = pLocal27;
                sub_0000000143427580((Object_143427580*)g_000000014B07A0C8, (long long)pLocal36, pArg1);
                if ((char)sub_0000000143496190(pArg1->n00))
                {
                    break;
                }
                sub_0000000145343B10(pLocal19, pLocal27, pLocal36, pArg1);
                if (pLocal34 != pLocal27)
                {
                    sub_0000000145343B10(pLocal19, pLocal34, pLocal36, pArg1);
                }
                if ((char)sub_0000000143496190(pArg1->n00))
                {
                    break;
                }
                if ((char)sub_0000000143475330(&pLocal21))
                {
                    void* pLocal37;
                    sub_0000000143474200(&pLocal37, 0);
                    sub_00000001434696A0((Object_1434696A0*)sub_00000001434750B0(&pLocal21));
                    while (sub_00000001434696D0((Object_1434696D0*)sub_00000001434750B0(&pLocal21)) && (char)sub_0000000143498370(pArg1->n00))
                    {
                        void* pLocal38 = sub_0000000143475390(&pLocal37);
                        void* pLocal39 = sub_00000001434750B0(&pLocal21);
                        sub_0000000143474D50(&pLocal37, sub_0000000143469720(pLocal39, pLocal38, pArg1));
                        int nLocal41;
                        void* pLocal40 = sub_00000001434692A0((Object_1434692A0*)sub_00000001434750B0(&pLocal37), &nLocal41, (int*)pArg1);
                        if ((char)sub_0000000143496190(pArg1->n00))
                        {
                            break;
                        }
                        if (!sub_000000014533E470(0, (unsigned long long)pLocal27, -1, (Object_14533E470_1*)pLocal40, nLocal41))
                        {
                            void* pLocal42 = sub_0000000143469680((void**)sub_00000001434750B0(&pLocal37));
                            if (nLocal18 && strchr((const char*)pLocal42, 58))
                            {
                                int nLocal43 = (int)strlen((const char*)pLocal42);
                                void* pLocal44 = sub_000000014533DA20((void*)(long long)(nLocal43 + 1));
                                if (!pLocal44)
                                {
                                    pArg1->n00 = 7;
                                    break;
                                }
                                unsigned long long nLocal45 = (unsigned long long)pLocal42;
                                unsigned long long nLocal46 = (unsigned long long)pLocal44;
                                while (((Object_143496380_4*)nLocal45)->n00)
                                {
                                    if (((Object_143496380_4*)nLocal45)->n00 == 58)
                                    {
                                        ((Object_143496380_5*)nLocal46)->n00 = 47;
                                        ++nLocal46;
                                    }
                                    else
                                    {
                                        ((Object_143496380_5*)nLocal46)->n00 = (unsigned char)((Object_143496380_4*)nLocal45)->n00;
                                        ++nLocal46;
                                    }
                                    ++nLocal45;
                                }
                                ((Object_143496380_5*)nLocal46)->n00 = 0;
                                sub_0000000143427580((Object_143427580*)g_000000014B07A0B8, (long long)pLocal44, pArg1);
                                if ((char)sub_0000000143496190(pArg1->n00))
                                {
                                    break;
                                }
                                pLocal42 = pLocal44;
                            }
                            sub_0000000145343B10(pLocal19, pLocal42, pLocal36, pArg1);
                        }
                    }
                    if ((char)sub_0000000143496190(pArg1->n00))
                    {
                        sub_00000001434746B0(&pLocal37);
                        break;
                    }
                    sub_00000001434746B0(&pLocal37);
                }
                if ((char)sub_0000000143475330(&pLocal22))
                {
                    void* pLocal47;
                    sub_0000000143474200(&pLocal47, 0);
                    sub_00000001434696A0((Object_1434696A0*)sub_00000001434750B0(&pLocal22));
                    while (sub_00000001434696D0((Object_1434696D0*)sub_00000001434750B0(&pLocal22)) && (char)sub_0000000143498370(pArg1->n00))
                    {
                        void* pLocal48 = sub_0000000143475390(&pLocal47);
                        void* pLocal49 = sub_00000001434750B0(&pLocal22);
                        sub_0000000143474D50(&pLocal47, sub_0000000143469720(pLocal49, pLocal48, pArg1));
                        int nLocal51;
                        void* pLocal50 = sub_00000001434692A0((Object_1434692A0*)sub_00000001434750B0(&pLocal47), &nLocal51, (int*)pArg1);
                        if ((char)sub_0000000143496190(pArg1->n00))
                        {
                            break;
                        }
                        if (!sub_000000014533E470(0, (unsigned long long)pLocal34, -1, (Object_14533E470_1*)pLocal50, nLocal51))
                        {
                            void* pLocal52 = sub_0000000143469680((void**)sub_00000001434750B0(&pLocal47));
                            sub_0000000145343B10(pLocal19, pLocal52, pLocal36, pArg1);
                        }
                    }
                    if ((char)sub_0000000143496190(pArg1->n00))
                    {
                        sub_00000001434746B0(&pLocal47);
                        break;
                    }
                    sub_00000001434746B0(&pLocal47);
                }
            }
            sub_00000001434746B0(&pLocal24);
        }
        if ((char)sub_0000000143496190(pArg1->n00))
        {
            sub_00000001434746B0(&pLocal23);
            sub_00000001434746B0(&pLocal22);
            sub_00000001434746B0(&pLocal21);
            break;
        }
        Object_143496380_6* pLocal53 = (Object_143496380_6*)sub_000000014533DA20((void*)32);
        if (!pLocal53)
        {
            pArg1->n00 = 7;
            sub_00000001434746B0(&pLocal23);
            sub_00000001434746B0(&pLocal22);
            sub_00000001434746B0(&pLocal21);
            break;
        }
        pLocal53->p08 = pLocal16;
        pLocal53->p00 = pLocal13;
        pLocal53->n18 = nLocal20;
        pLocal53->p10 = pLocal19;
        sub_0000000143427580((Object_143427580*)g_000000014B07A0C0, (long long)pLocal53, pArg1);
        if ((char)sub_0000000143496190(pArg1->n00))
        {
            sub_00000001434746B0(&pLocal23);
            sub_00000001434746B0(&pLocal22);
            sub_00000001434746B0(&pLocal21);
            break;
        }
        sub_0000000145343B10(g_000000014B07A0A8, pLocal13, pLocal53, pArg1);
        if (pLocal13 != pLocal16)
        {
            sub_0000000145343B10(g_000000014B07A0A8, pLocal16, pLocal53, pArg1);
        }
        if ((char)sub_0000000143496190(pArg1->n00))
        {
            sub_00000001434746B0(&pLocal23);
            sub_00000001434746B0(&pLocal22);
            sub_00000001434746B0(&pLocal21);
            break;
        }
        sub_00000001434746B0(&pLocal23);
        sub_00000001434746B0(&pLocal22);
        sub_00000001434746B0(&pLocal21);
    }
    sub_00000001434746B0(&pLocal10);
    sub_00000001434746B0(&pLocal6);
    sub_00000001434746B0(&pLocal5);
    sub_00000001434746B0(&pLocal3);
    sub_00000001434746B0(&pLocal2);
    sub_00000001434746B0(&pLocal1);
}
