// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall RegCloseKey(void*);
extern "C" __declspec(dllimport) void __stdcall LocalFree(void*);
struct Object_1404863D0;
struct Object_144A50490;
struct Object_144A4F710;
struct Object_144A4F710_1;
struct Object_144A4F710_2;
struct Object_144A4F710_3;
struct Object_144A4F710_4;
struct Object_144A4F710
{
    long long _unk0x00[7];
};
struct Object_144A4F710_1
{
    long long _unk0x00[7];
};
struct Object_144A4F710_2
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
};
struct Object_144A4F710_3
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
};
struct Object_144A4F710_4
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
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
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void sub_0000000140490750(void*, void*);   // 0x0000000140490750
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_000000014376D780(void*);   // 0x000000014376D780
int sub_0000000144A50490(void*, void*, Object_144A50490*, void*);   // 0x0000000144A50490
bool sub_0000000144A512F0(void*, void*, int, unsigned short);   // 0x0000000144A512F0
void sub_0000000144A51370(void*, void*, void*);   // 0x0000000144A51370
int sub_000000014536DB60(void*, void*, void*, int, void*, int, void*);   // 0x000000014536DB60

// 0x0000000144A4F710
int sub_0000000144A4F710(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_144A4F710 tLocal9;
    sub_000000014376D780(&tLocal9);
    if (!sub_0000000144A512F0(pArg1, &tLocal9, 1, 0xFFFD))
    {
        int nLocal1 = 0x2EEC;
        ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
        return nLocal1;
    }
    Object_144A4F710_1 tLocal10;
    sub_000000014376D780(&tLocal10);
    if (!sub_0000000144A512F0(pArg2, &tLocal10, 1, 0xFFFD))
    {
        int nLocal2 = 0x2EEC;
        ((Held_14337E900*)(&tLocal10))->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
        return nLocal2;
    }
    sub_00000001404863D0((Object_1404863D0*)pArg3);
    void* pLocal12;
    int nLocal11 = RegOpenKeyExW((void*)0xFFFFFFFF80000001ULL, sub_00000001433B29D0(&tLocal9), 0, 0x20019, &pLocal12);
    if (nLocal11)
    {
        int nLocal3 = 0x2EE1;
        ((Held_14337E900*)(&tLocal10))->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
        return nLocal3;
    }
    void* pLocal13 = 0;
    Object_144A4F710_2 tLocal14;
    tLocal14.n00 = 0;
    void* pLocal15 = sub_00000001433B29D0(&tLocal10);
    void* pLocal16 = pLocal12;
    int nLocal17;
    nLocal11 = sub_0000000144A50490(pLocal16, pLocal15, (Object_144A50490*)(&tLocal14), &nLocal17);
    void* pLocal18;
    sub_0000000140490750(&pLocal18, pLocal13);
    int nLocal19 = RegCloseKey(pLocal12);
    if (nLocal11 == 2)
    {
        int nLocal4 = 0x2EEB;
        ((Value_143507EC0_1*)(&pLocal18))->Value_143507EC0_1::~Value_143507EC0_1();
        ((Held_14337E900*)(&tLocal10))->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
        return nLocal4;
    }
    if (nLocal11 || nLocal19)
    {
        int nLocal5 = 0x2EE2;
        ((Value_143507EC0_1*)(&pLocal18))->Value_143507EC0_1::~Value_143507EC0_1();
        ((Held_14337E900*)(&tLocal10))->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
        return nLocal5;
    }
    if (nLocal17 != 3)
    {
        int nLocal6 = 0x2EE4;
        ((Value_143507EC0_1*)(&pLocal18))->Value_143507EC0_1::~Value_143507EC0_1();
        ((Held_14337E900*)(&tLocal10))->Held_14337E900::~Held_14337E900();
        ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
        return nLocal6;
    }
    if (nArg4)
    {
        Object_144A4F710_3 tLocal20;
        tLocal20.n00 = 0;
        tLocal20.p08 = 0;
        Object_144A4F710_4 tLocal21;
        tLocal21.n08 = 16;
        void* pLocal22 = g_000000014904A628;
        if (!sub_000000014536DB60(&tLocal14, &tLocal21, &tLocal21.n08, 0, 0, 1, &tLocal20))
        {
            int nLocal7 = 0x2EE7;
            ((Value_143507EC0_1*)(&pLocal18))->Value_143507EC0_1::~Value_143507EC0_1();
            ((Held_14337E900*)(&tLocal10))->Held_14337E900::~Held_14337E900();
            ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
            return nLocal7;
        }
        sub_0000000144A51370(pArg3, tLocal20.p08, &((char*)tLocal20.p08)[tLocal20.n00]);
        LocalFree(tLocal20.p08);
        LocalFree(tLocal21.p00);
    }
    else
    {
        sub_0000000144A51370(pArg3, pLocal13, &((char*)pLocal13)[tLocal14.n00]);
    }
    int nLocal8 = 0;
    ((Value_143507EC0_1*)(&pLocal18))->Value_143507EC0_1::~Value_143507EC0_1();
    ((Held_14337E900*)(&tLocal10))->Held_14337E900::~Held_14337E900();
    ((Held_14337E900*)(&tLocal9))->Held_14337E900::~Held_14337E900();
    return nLocal8;
}
