// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EDF060;
struct Object_144EDF060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Interface_144EDF060
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE7A78;   // 0x0000000149CE7A78
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(void*, void*, void*, int);   // 0x0000000144B18DE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144EDF060 { int n; };
struct alignas(8) Named_144EDF060 { Object_144EDF060 t; Named_144EDF060& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144EDF060 : Id_144EDF060, Named_144EDF060 {};
// 0x0000000144EDF060
void sub_0000000144EDF060(int nArg1)
{
    Service_144EDF060 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = -0x3ED7D707;
    (Named_144EDF060&)tService = g_0000000149CE7A78;
    char aLocal4[28];
    void* pLocal3 = aLocal4;
    sub_0000000144E513E0(pLocal3, (void*)7);
    char aLocal6[56];
    void* pLocal5 = sub_0000000144B18DE0(aLocal6, (void*)"Subscribe", (void*)0xC12828F940000001ULL, 0);
    int nLocal7 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)pLocal5);
    sub_0000000144AD2780(aLocal6);
    char aLocal9[56];
    void* pLocal8 = sub_0000000144B18DE0(aLocal9, (void*)"Unsubscribe", (void*)0xC12828F940000002ULL, 0);
    int nLocal10 = 2;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal10), (Object_144E51200_1*)pLocal8);
    sub_0000000144AD2780(aLocal9);
    char aLocal12[56];
    void* pLocal11 = sub_0000000144B18DE0(aLocal12, (void*)"SendWhisper", (void*)0xC12828F940000003ULL, 0);
    int nLocal13 = 3;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal13), (Object_144E51200_1*)pLocal11);
    sub_0000000144AD2780(aLocal12);
    char aLocal15[56];
    void* pLocal14 = sub_0000000144B18DE0(aLocal15, (void*)"SetTypingIndicator", (void*)0xC12828F940000004ULL, 0);
    int nLocal16 = 4;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal16), (Object_144E51200_1*)pLocal14);
    sub_0000000144AD2780(aLocal15);
    char aLocal18[56];
    void* pLocal17 = sub_0000000144B18DE0(aLocal18, (void*)"AdvanceViewTime", (void*)0xC12828F940000005ULL, 0);
    int nLocal19 = 5;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal19), (Object_144E51200_1*)pLocal17);
    sub_0000000144AD2780(aLocal18);
    char aLocal21[56];
    void* pLocal20 = sub_0000000144B18DE0(aLocal21, (void*)"GetWhisperMessages", (void*)0xC12828F940000006ULL, 0);
    int nLocal22 = 6;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal22), (Object_144E51200_1*)pLocal20);
    sub_0000000144AD2780(aLocal21);
    char aLocal24[56];
    void* pLocal23 = sub_0000000144B18DE0(aLocal24, (void*)"AdvanceClearTime", (void*)0xC12828F940000007ULL, 0);
    int nLocal25 = 7;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal25), (Object_144E51200_1*)pLocal23);
    sub_0000000144AD2780(aLocal24);
    void* pLocal26 = sub_0000000144B0C690();
    ((Interface_144EDF060*)pLocal26)->vf1(nArg1, -0x3ED7D707, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
