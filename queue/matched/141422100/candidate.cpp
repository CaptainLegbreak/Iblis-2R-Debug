// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414228F0;
struct UNIT;
struct Object_141422100;
struct Object_141422100_1;
struct Object_141422100_2;
struct Object_141422100_3;
struct Object_141422100_4;
struct Object_141422100_5;
struct Object_141422100_6;
struct Object_141422100_7;
struct Object_141422100_8;
struct Object_141422100_9;
struct Object_141422100
{
    void* _unk0x00[3];
};
struct Object_141422100_1
{
    long long _unk0x00[5];
};
struct Object_141422100_2
{
    char _unk0x00[0x130];
    void* p130;                         // 0x130
    void* p138;                         // 0x138
};
struct Object_141422100_3
{
    void* _unk0x00[3];
};
struct Object_141422100_4
{
    long long _unk0x00[5];
};
struct Object_141422100_5
{
    void* _unk0x00[2];
};
struct Object_141422100_6
{
    void* _unk0x00[2];
};
struct Object_141422100_7
{
    void* _unk0x00[2];
};
struct Object_141422100_8
{
    void* _unk0x00[2];
};
struct Object_141422100_9
{
    void* _unk0x00[2];
};

extern char g_0000000145EAF741[];   // 0x0000000145EAF741
void sub_00000001403A6EA0(void*);   // 0x00000001403A6EA0
void* sub_00000001403A9240(void*);   // 0x00000001403A9240
void sub_00000001404B64E0(void*);   // 0x00000001404B64E0
void* sub_00000001404B7390(void*);   // 0x00000001404B7390
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int sub_0000000141094AE0(void*);   // 0x0000000141094AE0
void* sub_0000000141096820(void*, void*, void*);   // 0x0000000141096820
void* sub_00000001413AF770(void*, void*);   // 0x00000001413AF770
void sub_00000001414228F0(Object_1414228F0*, int*);   // 0x00000001414228F0
void sub_00000001414229E0(void*, UNIT**);   // 0x00000001414229E0
void sub_0000000141422C70(void*);   // 0x0000000141422C70
void sub_0000000141423FE0(void*, void*);   // 0x0000000141423FE0
void sub_00000001414240F0(void*, void*);   // 0x00000001414240F0
void* sub_00000001414262E0(void*, void*, void*, void*);   // 0x00000001414262E0
void* sub_0000000141426370(void*, void*, void*, void*);   // 0x0000000141426370
void* sub_00000001414265B0(void*, void*, int);   // 0x00000001414265B0
void* sub_0000000141426760(void*, void*, int);   // 0x0000000141426760
void* sub_0000000141426910(void*, void*, int);   // 0x0000000141426910
void sub_0000000141426AC0(void*, void*, int);   // 0x0000000141426AC0
void* sub_00000001414276F0(void*);   // 0x00000001414276F0
void* sub_000000014142A2C0(void*, void*);   // 0x000000014142A2C0
void* sub_000000014142AC50(void*, void*, int);   // 0x000000014142AC50

// 0x0000000141422100
void sub_0000000141422100(Object_141422100_2* pArg1)
{
    Object_141422100 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_00000001414228F0;
    Object_141422100_1 tLocal5;
    sub_00000001414240F0(&tLocal5, sub_0000000141426370(pLocal1, &pLocal4, &pLocal3, g_0000000145EAF741));
    void* pLocal6 = sub_00000001404B7390(sub_0000000140A2E750());
    pArg1->p130 = sub_000000014142A2C0(pLocal6, &tLocal5);
    sub_00000001404B64E0(&tLocal5);
    Object_141422100_3 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = pArg1;
    void* pLocal10 = (void*)sub_00000001414229E0;
    Object_141422100_4 tLocal11;
    sub_0000000141423FE0(&tLocal11, sub_00000001414262E0(pLocal7, &pLocal10, &pLocal9, g_0000000145EAF741));
    void* pLocal12 = sub_00000001403A9240(sub_0000000140A2E750());
    pArg1->p138 = sub_00000001413AF770(pLocal12, &tLocal11);
    sub_00000001403A6EA0(&tLocal11);
    void* pLocal14;
    void* pLocal13 = sub_00000001414276F0(&pLocal14);
    Object_141422100_5 tLocal16;
    int nLocal15 = sub_0000000141094AE0(sub_0000000141096820(&tLocal16, (void*)"GameplayTranslationSettings", (void*)27));
    void* pLocal18;
    void* pLocal17 = sub_000000014142AC50(pLocal13, &pLocal18, nLocal15);
    Object_141422100_6 tLocal20;
    int nLocal19 = sub_0000000141094AE0(sub_0000000141096820(&tLocal20, (void*)"goldPickupAudioSmall", (void*)20));
    void* pLocal22;
    void* pLocal21 = sub_00000001414265B0(pLocal17, &pLocal22, nLocal19);
    Object_141422100_7 tLocal24;
    int nLocal23 = sub_0000000141094AE0(sub_0000000141096820(&tLocal24, (void*)"goldPickupAudioMedium", (void*)21));
    void* pLocal26;
    void* pLocal25 = sub_0000000141426760(pLocal21, &pLocal26, nLocal23);
    Object_141422100_8 tLocal28;
    int nLocal27 = sub_0000000141094AE0(sub_0000000141096820(&tLocal28, (void*)"goldPickupAudioLarge", (void*)20));
    void* pLocal30;
    void* pLocal29 = sub_0000000141426910(pLocal25, &pLocal30, nLocal27);
    Object_141422100_9 tLocal32;
    int nLocal31 = sub_0000000141094AE0(sub_0000000141096820(&tLocal32, (void*)"goldPickupAudioXLarge", (void*)21));
    void* pLocal33;
    sub_0000000141426AC0(pLocal29, &pLocal33, nLocal31);
    sub_0000000141422C70(pArg1);
}
