// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EF8240;
struct Object_144EF8240_1;
struct Object_144EF8240_2;
struct Object_144EF8240_3;
struct Object_144EF8240_4;
struct Object_144EF8240_5;
struct Object_144EF8240_6;
struct Object_144EF8240_7;
struct Object_144EF8240
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[5];
};
struct Object_144EF8240_1
{
    Object_144EF8240_1() = default; Object_144EF8240_1(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18;
};
struct Object_144EF8240_2
{
    void* _unk0x00[7];
};
struct Object_144EF8240_3
{
    void* _unk0x00[7];
};
struct Object_144EF8240_4
{
    void* _unk0x00[7];
};
struct Object_144EF8240_5
{
    void* _unk0x00[7];
};
struct Object_144EF8240_6
{
    void* _unk0x00[7];
};
struct Object_144EF8240_7
{
    long long _unk0x00[7];
};
struct Interface_144EF8240
{
    virtual void vf0(int, int, void*);
};

extern void* g_0000000149CE7B08;   // 0x0000000149CE7B08
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000144AD2720(void*);   // 0x0000000144AD2720
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0
void sub_0000000144E51AC0(void*);   // 0x0000000144E51AC0

// 0x0000000144EF8240
void sub_0000000144EF8240(int nArg1)
{
    Object_144EF8240 tLocal1;
    sub_0000000144E51AC0(&tLocal1);
    tLocal1.n00 = 0x71240E35;
    sub_0000000140387B90((LootFilterString*)((char*)&tLocal1 + 8), g_0000000149CE7B08);
    Object_144EF8240_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000144E513E0(pLocal2, (void*)6);
    Object_144EF8240_2 tLocal5;
    void* pLocal4 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal5), (void*)"OnServerStateChange", (void*)0x71240E3580000004ULL, 1);
    int nLocal6 = 4;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal6), (Object_144E51200_1*)pLocal4);
    sub_0000000144AD2780(&tLocal5);
    Object_144EF8240_3 tLocal8;
    void* pLocal7 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal8), (void*)"OnLogonComplete", (void*)0x71240E3580000005ULL, 1);
    int nLocal9 = 5;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal9), (Object_144E51200_1*)pLocal7);
    sub_0000000144AD2780(&tLocal8);
    Object_144EF8240_4 tLocal11;
    void* pLocal10 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal11), (void*)"OnLogonUpdate", (void*)0x71240E358000000AULL, 1);
    int nLocal12 = 10;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal12), (Object_144E51200_1*)pLocal10);
    sub_0000000144AD2780(&tLocal11);
    Object_144EF8240_5 tLocal14;
    void* pLocal13 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal14), (void*)"OnVersionInfoUpdated", (void*)0x71240E358000000BULL, 1);
    int nLocal15 = 11;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal15), (Object_144E51200_1*)pLocal13);
    sub_0000000144AD2780(&tLocal14);
    Object_144EF8240_6 tLocal17;
    void* pLocal16 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal17), (void*)"OnLogonQueueUpdate", (void*)0x71240E358000000CULL, 1);
    int nLocal18 = 12;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal18), (Object_144E51200_1*)pLocal16);
    sub_0000000144AD2780(&tLocal17);
    Object_144EF8240_7 tLocal20;
    void* pLocal19 = sub_0000000144B18DE0((Object_144B18DE0*)(&tLocal20), (void*)"OnLogonQueueEnd", (void*)0x71240E358000000DULL, 1);
    int nLocal21 = 13;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal2, &nLocal21), (Object_144E51200_1*)pLocal19);
    sub_0000000144AD2780(&tLocal20);
    void* pLocal22 = sub_0000000144B0C690();
    ((Interface_144EF8240*)pLocal22)->vf0(nArg1, 0x71240E35, &tLocal1);
    sub_0000000144AD2720(&tLocal1);
}
