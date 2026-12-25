// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct LootFilterString;
struct Map_140B8F7D0;
struct Object_144B18DE0;
struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51260;
struct Object_144EE08B0;
struct Object_144EE08B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Interface_144EE08B0
{
    virtual void vf0();
    virtual void vf1(int, int, void*);
};

extern void* g_0000000149CE7AA8;   // 0x0000000149CE7AA8
void sub_0000000144AD2780(void*);   // 0x0000000144AD2780
void sub_0000000144AD27B0(void*);   // 0x0000000144AD27B0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B18DE0(Object_144B18DE0*, void*, void*, int);   // 0x0000000144B18DE0
void sub_0000000144E511D0(Map_140B8F7D0*);   // 0x0000000144E511D0
void* sub_0000000144E51200(Object_144E51200*, Object_144E51200_1*);   // 0x0000000144E51200
void* sub_0000000144E51260(Object_144E51260*, void*);   // 0x0000000144E51260
void sub_0000000144E513E0(void*, void*);   // 0x0000000144E513E0

struct Id_144EE08B0 { int n; };
struct alignas(8) Named_144EE08B0 { Object_144EE08B0 t; Named_144EE08B0& operator=(void*);   // 0x0000000140387B90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
};
struct Service_144EE08B0 : Id_144EE08B0, Named_144EE08B0 { alignas(8) char m[32]; };
// 0x0000000144EE08B0
void sub_0000000144EE08B0(int nArg1)
{
    Service_144EE08B0 tService;
    sub_0000000144E511D0((Map_140B8F7D0*)(&tService.n));
    tService.n = 0x5869BE8C;
    (Named_144EE08B0&)tService = g_0000000149CE7AA8;
    void* pLocal3 = tService.m;
    sub_0000000144E513E0(pLocal3, (void*)14);
    char aLocal6[56];
    void* pLocal5 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal6, (void*)"Subscribe", (void*)0x5869BE8C40000001ULL, 0);
    int nLocal7 = 1;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal7), (Object_144E51200_1*)pLocal5);
    sub_0000000144AD2780(aLocal6);
    char aLocal9[56];
    void* pLocal8 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal9, (void*)"Unsubscribe", (void*)0x5869BE8C40000002ULL, 0);
    int nLocal10 = 2;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal10), (Object_144E51200_1*)pLocal8);
    sub_0000000144AD2780(aLocal9);
    char aLocal12[56];
    void* pLocal11 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal12, (void*)"GetSentInvitations", (void*)0x5869BE8C40000003ULL, 0);
    int nLocal13 = 3;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal13), (Object_144E51200_1*)pLocal11);
    sub_0000000144AD2780(aLocal12);
    char aLocal15[56];
    void* pLocal14 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal15, (void*)"GetReceivedInvitations", (void*)0x5869BE8C40000004ULL, 0);
    int nLocal16 = 4;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal16), (Object_144E51200_1*)pLocal14);
    sub_0000000144AD2780(aLocal15);
    char aLocal18[56];
    void* pLocal17 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal18, (void*)"GetFriends", (void*)0x5869BE8C40000005ULL, 0);
    int nLocal19 = 5;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal19), (Object_144E51200_1*)pLocal17);
    sub_0000000144AD2780(aLocal18);
    char aLocal21[56];
    void* pLocal20 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal21, (void*)"IsFriend", (void*)0x5869BE8C40000006ULL, 0);
    int nLocal22 = 6;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal22), (Object_144E51200_1*)pLocal20);
    sub_0000000144AD2780(aLocal21);
    char aLocal24[56];
    void* pLocal23 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal24, (void*)"ViewFriends", (void*)0x5869BE8C40000007ULL, 0);
    int nLocal25 = 7;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal25), (Object_144E51200_1*)pLocal23);
    sub_0000000144AD2780(aLocal24);
    char aLocal27[56];
    void* pLocal26 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal27, (void*)"SendInvitation", (void*)0x5869BE8C40000008ULL, 0);
    int nLocal28 = 8;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal28), (Object_144E51200_1*)pLocal26);
    sub_0000000144AD2780(aLocal27);
    char aLocal30[56];
    void* pLocal29 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal30, (void*)"AcceptInvitation", (void*)0x5869BE8C40000009ULL, 0);
    int nLocal31 = 9;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal31), (Object_144E51200_1*)pLocal29);
    sub_0000000144AD2780(aLocal30);
    char aLocal33[56];
    void* pLocal32 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal33, (void*)"RevokeInvitation", (void*)0x5869BE8C4000000AULL, 0);
    int nLocal34 = 10;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal34), (Object_144E51200_1*)pLocal32);
    sub_0000000144AD2780(aLocal33);
    char aLocal36[56];
    void* pLocal35 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal36, (void*)"RevokeAllInvitations", (void*)0x5869BE8C4000000BULL, 0);
    int nLocal37 = 11;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal37), (Object_144E51200_1*)pLocal35);
    sub_0000000144AD2780(aLocal36);
    char aLocal39[56];
    void* pLocal38 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal39, (void*)"IgnoreInvitation", (void*)0x5869BE8C4000000CULL, 0);
    int nLocal40 = 12;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal40), (Object_144E51200_1*)pLocal38);
    sub_0000000144AD2780(aLocal39);
    char aLocal42[56];
    void* pLocal41 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal42, (void*)"RemoveFriend", (void*)0x5869BE8C4000000DULL, 0);
    int nLocal43 = 13;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal43), (Object_144E51200_1*)pLocal41);
    sub_0000000144AD2780(aLocal42);
    char aLocal45[56];
    void* pLocal44 = sub_0000000144B18DE0((Object_144B18DE0*)aLocal45, (void*)"UpdateFriendState", (void*)0x5869BE8C4000000EULL, 0);
    int nLocal46 = 14;
    sub_0000000144E51200((Object_144E51200*)sub_0000000144E51260((Object_144E51260*)pLocal3, &nLocal46), (Object_144E51200_1*)pLocal44);
    sub_0000000144AD2780(aLocal45);
    void* pLocal47 = sub_0000000144B0C690();
    ((Interface_144EE08B0*)pLocal47)->vf1(nArg1, 0x5869BE8C, &tService.n);
    sub_0000000144AD27B0(&tService.n);
}
