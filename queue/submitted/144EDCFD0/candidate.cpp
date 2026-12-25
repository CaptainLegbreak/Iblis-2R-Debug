// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EDCFD0;
struct Object_144EDCFD0_1;
struct Object_144EDCFD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Object_144EDCFD0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[2];
};
struct Interface_144EDCFD0
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE7A58;   // 0x0000000149CE7A58
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144EDCFD0 { int n; };
struct Named_144EDCFD0 { union { void* pAlign; Object_144EDCFD0 t; }; Named_144EDCFD0& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144EDCFD0 : Id_144EDCFD0, Named_144EDCFD0 { void* m[4]; };
// 0x0000000144EDCFD0
void sub_0000000144EDCFD0(int nArg1)
{
    Service_144EDCFD0 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = -0x71E1468;
    (Named_144EDCFD0&)tService = g_0000000149CE7A58;
    void* p08 = tService.m;
    sub_0000000144E513E0(p08, (void*)1);
    char aLocal5[56];
    void* p18 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal5, (void*)"SendNotification", (void*)0xF8E1EB9840000001ULL, 0);
    int n00 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)p08, &n00), (Object_144E51200_1*)p18);
    sub_0000000144AD2780(aLocal5);
    void* p10 = sub_0000000144B0C690();
    ((Interface_144EDCFD0*)p10)->vf1(nArg1, -0x71E1468, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
