// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144ED9FD0;
struct Object_144ED9FD0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Interface_144ED9FD0
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE7A18;   // 0x0000000149CE7A18
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(void*, void*, void*, int);   // 0x0000000144B18DE0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144ED9FD0 { int n; };
struct alignas(8) Named_144ED9FD0 { Object_144ED9FD0 t; Named_144ED9FD0& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144ED9FD0 : Id_144ED9FD0, Named_144ED9FD0 { alignas(8) char m[32]; };
// 0x0000000144ED9FD0
void sub_0000000144ED9FD0(int nArg1)
{
    Service_144ED9FD0 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = 0x798D39D1;
    (Named_144ED9FD0&)tService = g_0000000149CE7A18;
    void* pLocal3 = tService.m;
    sub_0000000144E513E0(pLocal3, (void*)23);
    char aLocal6[56];
    void* pLocal5 = sub_0000000144B18DE0(aLocal6, (void*)"CreateChannel", (void*)0x798D39D100000002ULL, 0);
    int nLocal7 = 2;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)pLocal5);
    sub_0000000144AD2780(aLocal6);
    char aLocal9[56];
    void* pLocal8 = sub_0000000144B18DE0(aLocal9, (void*)"DissolveChannel", (void*)0x798D39D100000003ULL, 0);
    int nLocal10 = 3;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal10), (Object_144E51200_1*)pLocal8);
    sub_0000000144AD2780(aLocal9);
    char aLocal12[56];
    void* pLocal11 = sub_0000000144B18DE0(aLocal12, (void*)"GetChannel", (void*)0x798D39D100000004ULL, 0);
    int nLocal13 = 4;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal13), (Object_144E51200_1*)pLocal11);
    sub_0000000144AD2780(aLocal12);
    char aLocal15[56];
    void* pLocal14 = sub_0000000144B18DE0(aLocal15, (void*)"GetPublicChannelTypes", (void*)0x798D39D100000005ULL, 0);
    int nLocal16 = 5;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal16), (Object_144E51200_1*)pLocal14);
    sub_0000000144AD2780(aLocal15);
    char aLocal18[56];
    void* pLocal17 = sub_0000000144B18DE0(aLocal18, (void*)"FindChannel", (void*)0x798D39D100000006ULL, 0);
    int nLocal19 = 6;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal19), (Object_144E51200_1*)pLocal17);
    sub_0000000144AD2780(aLocal18);
    char aLocal21[56];
    void* pLocal20 = sub_0000000144B18DE0(aLocal21, (void*)"Subscribe", (void*)0x798D39D10000000AULL, 0);
    int nLocal22 = 10;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal22), (Object_144E51200_1*)pLocal20);
    sub_0000000144AD2780(aLocal21);
    char aLocal24[56];
    void* pLocal23 = sub_0000000144B18DE0(aLocal24, (void*)"Unsubscribe", (void*)0x798D39D10000000BULL, 0);
    int nLocal25 = 11;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal25), (Object_144E51200_1*)pLocal23);
    sub_0000000144AD2780(aLocal24);
    char aLocal27[56];
    void* pLocal26 = sub_0000000144B18DE0(aLocal27, (void*)"SetAttribute", (void*)0x798D39D100000015ULL, 0);
    int nLocal28 = 21;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal28), (Object_144E51200_1*)pLocal26);
    sub_0000000144AD2780(aLocal27);
    char aLocal30[56];
    void* pLocal29 = sub_0000000144B18DE0(aLocal30, (void*)"SetPrivacyLevel", (void*)0x798D39D100000016ULL, 0);
    int nLocal31 = 22;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal31), (Object_144E51200_1*)pLocal29);
    sub_0000000144AD2780(aLocal30);
    char aLocal33[56];
    void* pLocal32 = sub_0000000144B18DE0(aLocal33, (void*)"SendMessage", (void*)0x798D39D100000017ULL, 0);
    int nLocal34 = 23;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal34), (Object_144E51200_1*)pLocal32);
    sub_0000000144AD2780(aLocal33);
    char aLocal36[56];
    void* pLocal35 = sub_0000000144B18DE0(aLocal36, (void*)"SetTypingIndicator", (void*)0x798D39D100000018ULL, 0);
    int nLocal37 = 24;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal37), (Object_144E51200_1*)pLocal35);
    sub_0000000144AD2780(aLocal36);
    char aLocal39[56];
    void* pLocal38 = sub_0000000144B18DE0(aLocal39, (void*)"Join", (void*)0x798D39D10000001EULL, 0);
    int nLocal40 = 30;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal40), (Object_144E51200_1*)pLocal38);
    sub_0000000144AD2780(aLocal39);
    char aLocal42[56];
    void* pLocal41 = sub_0000000144B18DE0(aLocal42, (void*)"Leave", (void*)0x798D39D10000001FULL, 0);
    int nLocal43 = 31;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal43), (Object_144E51200_1*)pLocal41);
    sub_0000000144AD2780(aLocal42);
    char aLocal45[56];
    void* pLocal44 = sub_0000000144B18DE0(aLocal45, (void*)"Kick", (void*)0x798D39D100000020ULL, 0);
    int nLocal46 = 32;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal46), (Object_144E51200_1*)pLocal44);
    sub_0000000144AD2780(aLocal45);
    char aLocal48[56];
    void* pLocal47 = sub_0000000144B18DE0(aLocal48, (void*)"SetMemberAttribute", (void*)0x798D39D100000028ULL, 0);
    int nLocal49 = 40;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal49), (Object_144E51200_1*)pLocal47);
    sub_0000000144AD2780(aLocal48);
    char aLocal51[56];
    void* pLocal50 = sub_0000000144B18DE0(aLocal51, (void*)"AssignRole", (void*)0x798D39D100000029ULL, 0);
    int nLocal52 = 41;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal52), (Object_144E51200_1*)pLocal50);
    sub_0000000144AD2780(aLocal51);
    char aLocal54[56];
    void* pLocal53 = sub_0000000144B18DE0(aLocal54, (void*)"UnassignRole", (void*)0x798D39D10000002AULL, 0);
    int nLocal55 = 42;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal55), (Object_144E51200_1*)pLocal53);
    sub_0000000144AD2780(aLocal54);
    char aLocal57[56];
    void* pLocal56 = sub_0000000144B18DE0(aLocal57, (void*)"SendInvitation", (void*)0x798D39D100000032ULL, 0);
    int nLocal58 = 50;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal58), (Object_144E51200_1*)pLocal56);
    sub_0000000144AD2780(aLocal57);
    char aLocal60[56];
    void* pLocal59 = sub_0000000144B18DE0(aLocal60, (void*)"AcceptInvitation", (void*)0x798D39D100000033ULL, 0);
    int nLocal61 = 51;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal61), (Object_144E51200_1*)pLocal59);
    sub_0000000144AD2780(aLocal60);
    char aLocal63[56];
    void* pLocal62 = sub_0000000144B18DE0(aLocal63, (void*)"DeclineInvitation", (void*)0x798D39D100000034ULL, 0);
    int nLocal64 = 52;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal64), (Object_144E51200_1*)pLocal62);
    sub_0000000144AD2780(aLocal63);
    char aLocal66[56];
    void* pLocal65 = sub_0000000144B18DE0(aLocal66, (void*)"RevokeInvitation", (void*)0x798D39D100000035ULL, 0);
    int nLocal67 = 53;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal67), (Object_144E51200_1*)pLocal65);
    sub_0000000144AD2780(aLocal66);
    char aLocal69[56];
    void* pLocal68 = sub_0000000144B18DE0(aLocal69, (void*)"SendSuggestion", (void*)0x798D39D10000003CULL, 0);
    int nLocal70 = 60;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal70), (Object_144E51200_1*)pLocal68);
    sub_0000000144AD2780(aLocal69);
    char aLocal72[56];
    void* pLocal71 = sub_0000000144B18DE0(aLocal72, (void*)"GetJoinVoiceToken", (void*)0x798D39D100000046ULL, 0);
    int nLocal73 = 70;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal73), (Object_144E51200_1*)pLocal71);
    sub_0000000144AD2780(aLocal72);
    void* pLocal74 = sub_0000000144B0C690();
    ((Interface_144ED9FD0*)pLocal74)->vf1(nArg1, 0x798D39D1, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
