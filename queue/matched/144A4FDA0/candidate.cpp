

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall RegCloseKey(void*);
extern "C" __declspec(dllimport) void __stdcall LocalFree(void*);
struct Object_140336000;
struct Object_144A50490;
struct Object_144A4FDA0;
struct Object_144A4FDA0_1;
struct Object_144A4FDA0_2;
struct Object_144A4FDA0_3;
struct Object_144A4FDA0
{
    unsigned int n00;                   // 0x00
    void* p08;                          // 0x08
};
struct Object_144A4FDA0_1
{
    unsigned int n00;                   // 0x00
    void* p08;                          // 0x08
};
struct Object_144A4FDA0_2
{
    int n00;                            // 0x00
    void* p08;                          // 0x08
};
struct Object_144A4FDA0_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};

struct Held_14337E900
{
    ~Held_14337E900();   // 0x000000014337E900
    void* _unk0x00[1];
};
struct Value_143507EC0_1
{
    ~Value_143507EC0_1();   // 0x0000000140490CA0
    void* _unk0x00[1];
};
extern char g_000000014904A628[];   // 0x000000014904A628
void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000140490750(void*, void*);   // 0x0000000140490750
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D780(void*);   // 0x000000014376D780
unsigned char sub_0000000144A22450(void*, void*, int, unsigned char);   // 0x0000000144A22450
int sub_0000000144A50490(void*, void*, Object_144A50490*, void*);   // 0x0000000144A50490
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
void* sub_0000000144A51420(void*, void*, void*, void*);   // 0x0000000144A51420
int sub_000000014536DB60(void*, void*, void*, int, void*, int, void*);   // 0x000000014536DB60

// 0x0000000144A4FDA0
int sub_0000000144A4FDA0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_00000001403965F0(pArg3);
    char aLocal1[56];
    sub_000000014376D780(aLocal1);
    if (!sub_0000000144A512F0(pArg1, aLocal1, 1, 0xFFFD))
    {
        int nLocal2 = 0x2EEC;
        ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
        return nLocal2;
    }
    char aLocal3[56];
    sub_000000014376D780(aLocal3);
    if (!sub_0000000144A512F0(pArg2, aLocal3, 1, 0xFFFD))
    {
        int nLocal4 = 0x2EEC;
        ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
        return nLocal4;
    }
    void* pLocal6;
    int nLocal5 = RegOpenKeyExW((void*)0xFFFFFFFF80000001ULL, sub_00000001433B29D0(aLocal1), 0, 0x20019, &pLocal6);
    if (nLocal5)
    {
        int nLocal7 = 0x2EE1;
        ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
        return nLocal7;
    }
    Object_144A4FDA0 tLocal8;
    tLocal8.p08 = 0;
    tLocal8.n00 = 0;
    void* pszValue = sub_00000001433B29D0(aLocal3);
    void* hKey = pLocal6;
    int nLocal10;
    nLocal5 = sub_0000000144A50490(hKey, pszValue, (Object_144A50490*)(&tLocal8), &nLocal10);
    void* pLocal11;
    sub_0000000140490750(&pLocal11, tLocal8.p08);
    int nLocal12 = RegCloseKey(pLocal6);
    if (nLocal5 == 2)
    {
        int nLocal13 = 0x2EEB;
        ((Value_143507EC0_1*)(&pLocal11))->Value_143507EC0_1::~Value_143507EC0_1();
        ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
        return nLocal13;
    }
    if (nLocal5 || nLocal12)
    {
        int nLocal14 = 0x2EE2;
        ((Value_143507EC0_1*)(&pLocal11))->Value_143507EC0_1::~Value_143507EC0_1();
        ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
        return nLocal14;
    }
    if (nArg4)
    {
        if (nLocal10 != 3)
        {
            int nLocal15 = 0x2EE4;
            ((Value_143507EC0_1*)(&pLocal11))->Value_143507EC0_1::~Value_143507EC0_1();
            ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
            return nLocal15;
        }
        Object_144A4FDA0_1 tLocal9;
        tLocal9.n00 = 0;
        tLocal9.p08 = 0;
        void* pszDescription;
        Object_144A4FDA0_2 tEntropy;
        tEntropy.n00 = 16;
        tEntropy.p08 = g_000000014904A628;
        if (!sub_000000014536DB60(&tLocal8, &pszDescription, &tEntropy, 0, 0, 1, &tLocal9))
        {
            int nLocal18 = 0x2EE7;
            ((Value_143507EC0_1*)(&pLocal11))->Value_143507EC0_1::~Value_143507EC0_1();
            ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
            return nLocal18;
        }
        sub_00000001403620E0((Object_140336000*)pArg3, (long long)tLocal9.p08, (void*)(unsigned long long)tLocal9.n00);
        LocalFree(tLocal9.p08);
        LocalFree(pszDescription);
    }
    else
    {
        if (nLocal10 != 1 || tLocal8.n00 % 2)
        {
            int nLocal19 = 0x2EE4;
            ((Value_143507EC0_1*)(&pLocal11))->Value_143507EC0_1::~Value_143507EC0_1();
            ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
            return nLocal19;
        }
        unsigned char nLocal21;
        char aLocal20[56];
        sub_0000000144A51420(aLocal20, tLocal8.p08, (void*)(unsigned long long)(tLocal8.n00 / 2 - 1), sub_000000014337AD30(&nLocal21));
        if (!sub_0000000144A22450(aLocal20, pArg3, 1, 63))
        {
            int nLocal22 = 0x2EEC;
            ((Held_14337E900*)aLocal20)->Held_14337E900::~Held_14337E900();
            ((Value_143507EC0_1*)(&pLocal11))->Value_143507EC0_1::~Value_143507EC0_1();
            ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
            return nLocal22;
        }
        ((Held_14337E900*)aLocal20)->Held_14337E900::~Held_14337E900();
    }
    int nLocal23 = 0;
    ((Value_143507EC0_1*)(&pLocal11))->Value_143507EC0_1::~Value_143507EC0_1();
    ((Held_14337E900*)aLocal3)->Held_14337E900::~Held_14337E900();
    ((Held_14337E900*)aLocal1)->Held_14337E900::~Held_14337E900();
    return nLocal23;
}
