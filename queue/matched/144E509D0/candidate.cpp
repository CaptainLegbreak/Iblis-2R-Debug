// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144E509D0;
struct Object_144E509D0_1;
struct Object_144E509D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Object_144E509D0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* _unk0x38[2];
};
struct Interface_144E509D0
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE6EF0;   // 0x0000000149CE6EF0
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144E509D0 { int n; };
struct Named_144E509D0 { union { void* pAlign; Object_144E509D0 t; }; Named_144E509D0& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144E509D0 : Id_144E509D0, Named_144E509D0 { void* m[4]; };
// 0x0000000144E509D0
void sub_0000000144E509D0(int nArg1)
{
    Service_144E509D0 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = 0x65446991;
    (Named_144E509D0&)tService = g_0000000149CE6EF0;
    void* pLocal3 = tService.m;
    sub_0000000144E513E0(pLocal3, (void*)5);
    void* tLocal5_p10;
    void* tLocal5_p18;
    void* tLocal5_p20;
    void* tLocal5_p28;
    void* tLocal5_p30;
    int tLocal5_n00;
    void* tLocal5_p08;
    char aLocal6[56];
    tLocal5_p10 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal6, (void*)"Connect", (void*)0x6544699100000001ULL, 0);
    int nLocal7 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)tLocal5_p10);
    sub_0000000144AD2780(aLocal6);
    char aLocal8[56];
    tLocal5_p18 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal8, (void*)"Echo", (void*)0x6544699100000003ULL, 0);
    int nLocal9 = 3;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal9), (Object_144E51200_1*)tLocal5_p18);
    sub_0000000144AD2780(aLocal8);
    char aLocal10[56];
    tLocal5_p20 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal10, (void*)"ForceDisconnect", (void*)0x6544699100000004ULL, 1);
    int nLocal11 = 4;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal11), (Object_144E51200_1*)tLocal5_p20);
    sub_0000000144AD2780(aLocal10);
    char aLocal12[56];
    tLocal5_p28 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal12, (void*)"KeepAlive", (void*)0x6544699100000005ULL, 1);
    int nLocal13 = 5;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal13), (Object_144E51200_1*)tLocal5_p28);
    sub_0000000144AD2780(aLocal12);
    char aLocal14[56];
    tLocal5_p30 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal14, (void*)"RequestDisconnect", (void*)0x6544699100000007ULL, 1);
    tLocal5_n00 = 7;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &tLocal5_n00), (Object_144E51200_1*)tLocal5_p30);
    sub_0000000144AD2780(aLocal14);
    tLocal5_p08 = sub_0000000144B0C690();
    ((Interface_144E509D0*)tLocal5_p08)->vf1(nArg1, 0x65446991, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
