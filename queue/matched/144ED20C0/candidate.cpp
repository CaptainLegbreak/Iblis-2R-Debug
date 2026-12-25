// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144ED20C0;
struct Object_144ED20C0_1;
struct Object_144ED20C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Object_144ED20C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* _unk0x70[2];
};
struct Interface_144ED20C0
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE79D8;   // 0x0000000149CE79D8
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144ED20C0 { int n; };
struct Named_144ED20C0 { union { void* pAlign; Object_144ED20C0 t; }; Named_144ED20C0& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144ED20C0 : Id_144ED20C0, Named_144ED20C0 { void* m[4]; };
// 0x0000000144ED20C0
void sub_0000000144ED20C0(int nArg1)
{
    Service_144ED20C0 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = 0x62DA0891;
    (Named_144ED20C0&)tService = g_0000000149CE79D8;
    void* pLocal3 = tService.m;
    sub_0000000144E513E0(pLocal3, (void*)12);
    void* tLocal5_p10;
    void* tLocal5_p18;
    void* tLocal5_p20;
    void* tLocal5_p28;
    void* tLocal5_p30;
    void* tLocal5_p38;
    void* tLocal5_p40;
    void* tLocal5_p48;
    void* tLocal5_p50;
    void* tLocal5_p58;
    void* tLocal5_p60;
    int tLocal5_n00;
    void* tLocal5_p68;
    int tLocal5_n04;
    void* tLocal5_p08;
    char aLocal6[56];
    tLocal5_p10 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal6, (void*)"ResolveAccount", (void*)0x62DA08910000000DULL, 0);
    int nLocal7 = 13;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)tLocal5_p10);
    sub_0000000144AD2780(aLocal6);
    char aLocal8[56];
    tLocal5_p18 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal8, (void*)"Subscribe", (void*)0x62DA089100000019ULL, 0);
    int nLocal9 = 25;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal9), (Object_144E51200_1*)tLocal5_p18);
    sub_0000000144AD2780(aLocal8);
    char aLocal10[56];
    tLocal5_p20 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal10, (void*)"Unsubscribe", (void*)0x62DA08910000001AULL, 0);
    int nLocal11 = 26;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal11), (Object_144E51200_1*)tLocal5_p20);
    sub_0000000144AD2780(aLocal10);
    char aLocal12[56];
    tLocal5_p28 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal12, (void*)"GetAccountState", (void*)0x62DA08910000001EULL, 0);
    int nLocal13 = 30;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal13), (Object_144E51200_1*)tLocal5_p28);
    sub_0000000144AD2780(aLocal12);
    char aLocal14[56];
    tLocal5_p30 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal14, (void*)"GetGameAccountState", (void*)0x62DA08910000001FULL, 0);
    int nLocal15 = 31;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal15), (Object_144E51200_1*)tLocal5_p30);
    sub_0000000144AD2780(aLocal14);
    char aLocal16[56];
    tLocal5_p38 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal16, (void*)"GetLicenses", (void*)0x62DA089100000020ULL, 0);
    int nLocal17 = 32;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal17), (Object_144E51200_1*)tLocal5_p38);
    sub_0000000144AD2780(aLocal16);
    char aLocal18[56];
    tLocal5_p40 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal18, (void*)"GetGameTimeRemainingInfo", (void*)0x62DA089100000021ULL, 0);
    int nLocal19 = 33;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal19), (Object_144E51200_1*)tLocal5_p40);
    sub_0000000144AD2780(aLocal18);
    char aLocal20[56];
    tLocal5_p48 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal20, (void*)"GetCAISInfo", (void*)0x62DA089100000023ULL, 0);
    int nLocal21 = 35;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal21), (Object_144E51200_1*)tLocal5_p48);
    sub_0000000144AD2780(aLocal20);
    char aLocal22[56];
    tLocal5_p50 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal22, (void*)"GetAuthorizedData", (void*)0x62DA089100000025ULL, 0);
    int nLocal23 = 37;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal23), (Object_144E51200_1*)tLocal5_p50);
    sub_0000000144AD2780(aLocal22);
    char aLocal24[56];
    tLocal5_p58 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal24, (void*)"GetSignedAccountState", (void*)0x62DA08910000002CULL, 0);
    int nLocal25 = 44;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal25), (Object_144E51200_1*)tLocal5_p58);
    sub_0000000144AD2780(aLocal24);
    char aLocal26[56];
    tLocal5_p60 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal26, (void*)"GetAccountInfo", (void*)0x62DA08910000002DULL, 0);
    tLocal5_n00 = 45;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &tLocal5_n00), (Object_144E51200_1*)tLocal5_p60);
    sub_0000000144AD2780(aLocal26);
    char aLocal27[56];
    tLocal5_p68 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal27, (void*)"GetAccountPlatformRestrictions", (void*)0x62DA08910000002EULL, 0);
    tLocal5_n04 = 46;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &tLocal5_n04), (Object_144E51200_1*)tLocal5_p68);
    sub_0000000144AD2780(aLocal27);
    tLocal5_p08 = sub_0000000144B0C690();
    ((Interface_144ED20C0*)tLocal5_p08)->vf1(nArg1, 0x62DA0891, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
