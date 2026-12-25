// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAD1C0;
struct Object_143CCB9E0_1;
struct Object_143CCB9E0_2;
struct Object_143CD5B20;
struct Object_143CD7190;
struct Object_143CD7190_1;
struct Object_143CCBAB0;
struct Object_143CCBAB0_1;
struct Object_143CCBAB0_2;
struct Object_143CCBAB0_3;
struct Object_143CCBAB0_4;
struct Object_143CCBAB0_5;
struct Object_143CCBAB0_6;
struct Object_143CCBAB0
{
    char _unk0x00[0xBBF8];
    unsigned char nBBF8;                // 0xBBF8
};
struct Object_143CCBAB0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
    char _unk0x20[0x8];
};
struct Object_143CCBAB0_2
{
    long long _unk0x00[5];
};
struct Object_143CCBAB0_3
{
    void* p00;                          // 0x00
};
struct Object_143CCBAB0_4
{
    void* _unk0x00[2];
};
struct Object_143CCBAB0_6
{
    int n00;                            // 0x00
    char _unk0x04[0xEC];
};
struct Object_143CCBAB0_5
{
    Object_143CCBAB0_6 a00[120];
};

extern char g_00000001485CCF1C[];   // 0x00000001485CCF1C
extern char g_000000014B79D308[];   // 0x000000014B79D308
extern void* g_000000014B79D468;   // 0x000000014B79D468
extern char g_000000014B79D470[];   // 0x000000014B79D470
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void sub_0000000143CAD1C0(Object_143CAD1C0*);   // 0x0000000143CAD1C0
void sub_0000000143CCB9E0(Object_143CCB9E0_1*, Object_143CCB9E0_2*);   // 0x0000000143CCB9E0
int sub_0000000143CCBCA0(unsigned int, int);   // 0x0000000143CCBCA0
void sub_0000000143CCBD40(void*, void*, void*);   // 0x0000000143CCBD40
void* sub_0000000143CCE0D0(void*, void*, void*);   // 0x0000000143CCE0D0
bool sub_0000000143CCF710(void*, void*);   // 0x0000000143CCF710
void* sub_0000000143CD5B20(Object_143CD5B20*);   // 0x0000000143CD5B20
void* sub_0000000143CD7190(Object_143CD7190*, Object_143CD7190_1*);   // 0x0000000143CD7190

// 0x0000000143CCBAB0
void sub_0000000143CCBAB0(Object_143CCBAB0* pArg1)
{
    if (pArg1->nBBF8)
    {
        void* pLocal2;
        void* pLocal1 = sub_0000000143CCE0D0(&pLocal2, g_00000001485CCF1C, 0);
        void* pLocal5;
        void* pLocal4;
        void* pLocal3 = sub_000000014037A720(&pLocal4, sub_00000001403981F0(&pLocal5), g_000000014B79D470);
        if (sub_0000000143CCF710(pLocal3, pLocal1))
        {
            unsigned long long nLocal6 = (unsigned long long)(unsigned int)sub_0000000143CCBCA0(0, *(int*)g_000000014B79D308) % 12 + 100;
            Object_143CCBAB0_1 tLocal7;
            sub_0000000143CD5B20((Object_143CD5B20*)(&tLocal7));
            tLocal7.p10 = g_000000014B79D468;
            Object_143CCBAB0_2 tLocal8;
            sub_0000000143CD7190((Object_143CD7190*)(&tLocal8), (Object_143CD7190_1*)g_000000014B79D308);
            Object_143CCBAB0_4 tLocal9;
            tLocal7.p00 = ((Object_143CCBAB0_3*)sub_00000001403981F0(&tLocal9))->p00;
            tLocal7.n08 = tLocal7.p10 < (void*)nLocal6 ? 3 : 0;
            tLocal7.n18 = 0;
            unsigned long long nLocal10 = 0;
            for (; nLocal10 < 120; ++nLocal10)
            {
                Object_143CCBAB0_5 tLocal11;
                sub_0000000143CCBD40(g_000000014B79D308, (char*)tLocal7.p10 + nLocal10, &tLocal11.a00[nLocal10]);
                if (tLocal11.a00[nLocal10].n00)
                {
                    ++tLocal7.n18;
                }
            }
            sub_0000000143CCB9E0((Object_143CCB9E0_1*)pArg1, (Object_143CCB9E0_2*)(&tLocal7));
            sub_0000000143CAD1C0((Object_143CAD1C0*)(&tLocal7));
        }
    }
}
