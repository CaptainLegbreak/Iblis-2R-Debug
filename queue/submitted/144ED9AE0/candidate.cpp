// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144ED9AE0;
struct Object_144ED9AE0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Interface_144ED9AE0
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE7A08;   // 0x0000000149CE7A08
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144ED9AE0 { int n; };
struct alignas(8) Named_144ED9AE0 { Object_144ED9AE0 t; Named_144ED9AE0& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144ED9AE0 : Id_144ED9AE0, Named_144ED9AE0 {};
// 0x0000000144ED9AE0
void sub_0000000144ED9AE0(int nArg1)
{
    Service_144ED9AE0 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = 0x7E525E99;
    (Named_144ED9AE0&)tService = g_0000000149CE7A08;
    char aLocal4[28];
    void* pLocal3 = aLocal4;
    sub_0000000144E513E0(pLocal3, (void*)3);
    char aLocal6[56];
    void* pLocal5 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal6, (void*)"Subscribe", (void*)0x7E525E9900000001ULL, 0);
    int nLocal7 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)pLocal5);
    sub_0000000144AD2780(aLocal6);
    char aLocal9[56];
    void* pLocal8 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal9, (void*)"Unsubscribe", (void*)0x7E525E9900000002ULL, 0);
    int nLocal10 = 2;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal10), (Object_144E51200_1*)pLocal8);
    sub_0000000144AD2780(aLocal9);
    char aLocal12[56];
    void* pLocal11 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal12, (void*)"GetState", (void*)0x7E525E9900000003ULL, 0);
    int nLocal13 = 3;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal13), (Object_144E51200_1*)pLocal11);
    sub_0000000144AD2780(aLocal12);
    void* pLocal14 = sub_0000000144B0C690();
    ((Interface_144ED9AE0*)pLocal14)->vf1(nArg1, 0x7E525E99, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
