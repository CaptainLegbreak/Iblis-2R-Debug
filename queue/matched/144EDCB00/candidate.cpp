// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EDCB00;
struct Object_144EDCB00_1;
struct Object_144EDCB00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Object_144EDCB00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* _unk0x30[2];
};
struct Interface_144EDCB00
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE7A48;   // 0x0000000149CE7A48
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144EDCB00 { int n; };
struct Named_144EDCB00 { union { void* pAlign; Object_144EDCB00 t; }; Named_144EDCB00& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144EDCB00 : Id_144EDCB00, Named_144EDCB00 { void* m[4]; };
// 0x0000000144EDCB00
void sub_0000000144EDCB00(int nArg1)
{
    Service_144EDCB00 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = 0xCBE3C43;
    (Named_144EDCB00&)tService = g_0000000149CE7A48;
    void* pLocal3 = tService.m;
    sub_0000000144E513E0(pLocal3, (void*)4);
    char aLocal6[56];
    void* tLocal5_p10;
    void* tLocal5_p18;
    void* tLocal5_p20;
    int tLocal5_n00;
    void* tLocal5_p28;
    int tLocal5_n04;
    void* tLocal5_p08;
    tLocal5_p10 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal6, (void*)"SendNotification", (void*)0xCBE3C4300000001ULL, 0);
    int nLocal7 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)tLocal5_p10);
    sub_0000000144AD2780(aLocal6);
    char aLocal8[56];
    tLocal5_p18 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal8, (void*)"Subscribe", (void*)0xCBE3C4300000006ULL, 0);
    int nLocal9 = 6;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal9), (Object_144E51200_1*)tLocal5_p18);
    sub_0000000144AD2780(aLocal8);
    char aLocal10[56];
    tLocal5_p20 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal10, (void*)"Unsubscribe", (void*)0xCBE3C4300000007ULL, 0);
    tLocal5_n00 = 7;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &tLocal5_n00), (Object_144E51200_1*)tLocal5_p20);
    sub_0000000144AD2780(aLocal10);
    char aLocal11[56];
    tLocal5_p28 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal11, (void*)"Publish", (void*)0xCBE3C4300000008ULL, 0);
    tLocal5_n04 = 8;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &tLocal5_n04), (Object_144E51200_1*)tLocal5_p28);
    sub_0000000144AD2780(aLocal11);
    tLocal5_p08 = sub_0000000144B0C690();
    ((Interface_144EDCB00*)tLocal5_p08)->vf1(nArg1, 0xCBE3C43, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
