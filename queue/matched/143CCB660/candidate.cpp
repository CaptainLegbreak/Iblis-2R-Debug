// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAD1C0;
struct Object_143CC69D0;
struct Object_143CCB9E0_1;
struct Object_143CCB9E0_2;
struct Object_143CD5B20;
struct Object_143CD7190;
struct Object_143CD7190_1;
struct Object_143CD73D0;
struct Object_143CCB660;
struct Object_143CCB660_1;
struct Object_143CCB660_2;
struct Object_143CCB660_3;
struct Object_143CCB660_4;
struct Object_143CCB660_5;
struct Object_143CCB660_6;
struct Object_143CCB660_7;
struct Object_143CCB660_8;
struct Object_143CCB660
{
    char _unk0x00[0x2F018];
    unsigned char n2F018;               // 0x2F018
};
struct Object_143CCB660_1
{
    void* p00;                          // 0x00
};
struct Object_143CCB660_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
};
struct Object_143CCB660_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    unsigned long long n20;             // 0x20
};
struct Object_143CCB660_4
{
    void* p00;                          // 0x00
};
struct Object_143CCB660_5
{
    void* _unk0x00[2];
};
struct Object_143CCB660_6
{
    long long _unk0x00[5];
};
struct Object_143CCB660_8
{
    int n00;                            // 0x00
    char _unk0x04[0x7C];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x6F];
};
struct Object_143CCB660_7
{
    Object_143CCB660_8 a00[120];
};

extern char g_00000001485CCCF1[];   // 0x00000001485CCCF1
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CAD1C0(Object_143CAD1C0*);   // 0x0000000143CAD1C0
void sub_0000000143CC69D0(Object_143CC69D0*, unsigned char, void*, int);   // 0x0000000143CC69D0
void sub_0000000143CCB9E0(Object_143CCB9E0_1*, Object_143CCB9E0_2*);   // 0x0000000143CCB9E0
void* sub_0000000143CCC160(unsigned char, unsigned char);   // 0x0000000143CCC160
void* sub_0000000143CCEEF0(void*, void*);   // 0x0000000143CCEEF0
int sub_0000000143CD3B20(void*, void*);   // 0x0000000143CD3B20
int sub_0000000143CD3C10(void*, void*);   // 0x0000000143CD3C10
void* sub_0000000143CD5B20(Object_143CD5B20*);   // 0x0000000143CD5B20
void* sub_0000000143CD7190(Object_143CD7190*, Object_143CD7190_1*);   // 0x0000000143CD7190
void* sub_0000000143CD73D0(Object_143CD73D0*, void*);   // 0x0000000143CD73D0
bool sub_0000000143CDCEB0(void*);   // 0x0000000143CDCEB0
void* sub_0000000143CDD310(void*, int);   // 0x0000000143CDD310
int sub_0000000143CDD350(void*);   // 0x0000000143CDD350
void* sub_0000000143CDE560(void*);   // 0x0000000143CDE560

// 0x0000000143CCB660
void sub_0000000143CCB660(Object_143CCB660* pArg1, Object_143CCB660_2* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    if (sub_0000000143CDCEB0(pArg5) && sub_0000000143CDE560(pArg5) > (void*)0)
    {
        void* pLocal1 = sub_0000000143CDE560(pArg5);
        void* pLocal2 = &pArg1->n2F018;
        ((Object_143CCB660_1*)sub_0000000143CD73D0((Object_143CD73D0*)pLocal2, pArg2))->p00 = pLocal1;
    }
    else
    {
        if (sub_0000000143CDD350(pArg5) > 0)
        {
            void* pLocal3 = &pArg2->n0C;
            int nLocal4 = -1;
            int nLocal5 = sub_0000000143CD3B20(pLocal3, &nLocal4);
            void* pLocal6 = sub_0000000143CCC160(pArg2->n08, pArg2->n09);
            void* pLocal7 = pArg2->p00;
            LogWrite("ClientLeaderboardService", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 0x4B4, "No total count returned for season %llu%s class %d page %zu", pLocal7, pLocal6, nLocal5, pArg3);
        }
    }
    Object_143CCB660_3 tLocal8;
    sub_0000000143CD5B20((Object_143CD5B20*)(&tLocal8));
    Object_143CCB660_5 tLocal9;
    tLocal8.p00 = ((Object_143CCB660_4*)sub_00000001403981F0(&tLocal9))->p00;
    tLocal8.p10 = (void*)((long long)pArg3 * 120);
    Object_143CCB660_6 tLocal10;
    sub_0000000143CD7190((Object_143CD7190*)(&tLocal10), (Object_143CD7190_1*)pArg2);
    tLocal8.n08 = !nArg4 ? 3 : 0;
    tLocal8.n20 = 0;
    int nLocal11 = 0;
    for (; (unsigned long long)(long long)nLocal11 < 120; ++nLocal11)
    {
        Object_143CCB660_7 tLocal14;
        if (!nArg4 && nLocal11 < sub_0000000143CDD350(pArg5))
        {
            void* pLocal12 = sub_0000000143CDD310(pArg5, nLocal11);
            ++tLocal8.n18;
            ++tLocal8.n20;
            void* pLocal13 = &tLocal14.a00[nLocal11];
            void* pLocal15 = &pArg2->n0C;
            int nLocal16 = 0;
            int nLocal17 = sub_0000000143CD3C10(pLocal15, &nLocal16);
            unsigned char nLocal18 = pArg2->n08;
            sub_0000000143CC69D0((Object_143CC69D0*)pLocal13, nLocal18, pLocal12, nLocal17);
        }
        else
        {
            tLocal14.a00[nLocal11].n00 = 0;
            sub_0000000143CCEEF0(&tLocal14.a00[nLocal11].n80, g_00000001485CCCF1);
        }
    }
    sub_0000000143CCB9E0((Object_143CCB9E0_1*)pArg1, (Object_143CCB9E0_2*)(&tLocal8));
    sub_0000000143CAD1C0((Object_143CAD1C0*)(&tLocal8));
}
