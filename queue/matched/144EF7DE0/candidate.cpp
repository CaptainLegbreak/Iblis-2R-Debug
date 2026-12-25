// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EF7DE0;
struct Object_144EF7DE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Interface_144EF7DE0
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE7AF8;   // 0x0000000149CE7AF8
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144EF7DE0 { int n; };
struct alignas(8) Named_144EF7DE0 { Object_144EF7DE0 t; Named_144EF7DE0& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144EF7DE0 : Id_144EF7DE0, Named_144EF7DE0 {};
// 0x0000000144EF7DE0
void sub_0000000144EF7DE0(int nArg1)
{
    Service_144EF7DE0 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = 0xDECFC01;
    (Named_144EF7DE0&)tService = g_0000000149CE7AF8;
    char aLocal4[28];
    void* pLocal3 = aLocal4;
    sub_0000000144E513E0(pLocal3, (void*)3);
    char aLocal6[56];
    void* pLocal5 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal6, (void*)"Logon", (void*)0xDECFC0100000001ULL, 0);
    int nLocal7 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)pLocal5);
    sub_0000000144AD2780(aLocal6);
    char aLocal9[56];
    void* pLocal8 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal9, (void*)"VerifyWebCredentials", (void*)0xDECFC0100000007ULL, 0);
    int nLocal10 = 7;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal10), (Object_144E51200_1*)pLocal8);
    sub_0000000144AD2780(aLocal9);
    char aLocal12[56];
    void* pLocal11 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal12, (void*)"GenerateWebCredentials", (void*)0xDECFC0100000008ULL, 0);
    int nLocal13 = 8;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal13), (Object_144E51200_1*)pLocal11);
    sub_0000000144AD2780(aLocal12);
    void* pLocal14 = sub_0000000144B0C690();
    ((Interface_144EF7DE0*)pLocal14)->vf1(nArg1, 0xDECFC01, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
