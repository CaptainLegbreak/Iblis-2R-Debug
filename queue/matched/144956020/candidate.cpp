// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144956020;
struct Object_144956020_1;
struct Object_144956020_2;
struct Object_144956020
{
    void* p00;                          // 0x00
    long long a08[5];
};
struct Object_144956020_1
{
    void* _unk0x00[12];
};
struct Object_144956020_2
{
    long long _unk0x00[5];
};

extern char g_0000000149003FF7[];   // 0x0000000149003FF7
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144956820(void*, int*, void*, void*);   // 0x0000000144956820
void sub_000000014495C9D0(void*, void*);   // 0x000000014495C9D0
void* sub_00000001449691D0(void*, void*, void*, void*, void*, void*);   // 0x00000001449691D0
void* sub_0000000144989700(void*);   // 0x0000000144989700
void* sub_0000000144989AF0(void*);   // 0x0000000144989AF0
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144B4B4E0(void*, void*);   // 0x0000000144B4B4E0
void sub_0000000144DBA3F0(void*);   // 0x0000000144DBA3F0
void sub_0000000144DBA440(void*);   // 0x0000000144DBA440
void sub_0000000144DC2B90(int, void*, void*, void*);   // 0x0000000144DC2B90

// 0x0000000144956020
void sub_0000000144956020(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_144956020 tLocal1;
    sub_0000000144DBA3F0(&tLocal1.a08);
    void* pLocal2 = sub_0000000144989700(&tLocal1.a08);
    sub_0000000144B4B4E0(pLocal2, pArg2);
    void* pLocal3 = sub_0000000144989AF0(&tLocal1.a08);
    sub_0000000144B4B4E0(pLocal3, pArg4);
    Object_144956020_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_0000000144817620(pArg5);
    void* pLocal7 = pArg1;
    void* pLocal8 = (void*)sub_0000000144956820;
    Object_144956020_2 tLocal9;
    sub_000000014495C9D0(&tLocal9, sub_00000001449691D0(pLocal4, &pLocal8, &pLocal7, g_0000000149003FF7, &tLocal1.a08, pLocal6));
    sub_0000000144DC2B90(sub_0000000144A13080(pArg1), pArg3, &tLocal1.a08, &tLocal9);
    sub_00000001447FF060(&tLocal9);
    sub_0000000144DBA440(&tLocal1.a08);
}
