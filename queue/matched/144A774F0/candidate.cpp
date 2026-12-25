// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A77CD0;
struct Object_144A774F0;
struct Object_144A774F0_1;
struct Object_144A774F0_2;
struct Object_144A774F0_3;
struct Object_144A774F0_4;
struct Object_144A774F0_5;
struct Object_144A774F0
{
    void* _unk0x00[3];
};
struct Object_144A774F0_1
{
    long long _unk0x00[5];
};
struct Object_144A774F0_2
{
    void* _unk0x00[3];
};
struct Object_144A774F0_3
{
    long long _unk0x00[5];
};
struct Object_144A774F0_4
{
    void* _unk0x00[3];
};
struct Object_144A774F0_5
{
    long long _unk0x00[5];
};

extern char g_000000014906323F[];   // 0x000000014906323F
extern char g_00000001490632BF[];   // 0x00000001490632BF
void sub_0000000144A70270(void*);   // 0x0000000144A70270
void sub_0000000144A702A0(void*);   // 0x0000000144A702A0
void sub_0000000144A702D0(void*);   // 0x0000000144A702D0
void sub_0000000144A77C90(void*, void*, void*);   // 0x0000000144A77C90
void sub_0000000144A77CD0(Object_144A77CD0*, void*, void*);   // 0x0000000144A77CD0
void sub_0000000144A77D90(void*, void*, void*);   // 0x0000000144A77D90
void sub_0000000144A79B40(void*, void*);   // 0x0000000144A79B40
void sub_0000000144A79C50(void*, void*);   // 0x0000000144A79C50
void sub_0000000144A79D60(void*, void*);   // 0x0000000144A79D60
void* sub_0000000144A7E960(void*, void*, void*, void*, void*);   // 0x0000000144A7E960
void* sub_0000000144A7EA10(void*, void*, void*, void*, void*);   // 0x0000000144A7EA10
void* sub_0000000144A7EAC0(void*, void*, void*, void*, void*);   // 0x0000000144A7EAC0
void sub_0000000144E6F230(int);   // 0x0000000144E6F230
void sub_0000000144E6F250(int, void*);   // 0x0000000144E6F250
void sub_0000000144E6F3B0(int, void*);   // 0x0000000144E6F3B0
void sub_0000000144E6F660(int, void*);   // 0x0000000144E6F660
void sub_0000000144E754E0(int);   // 0x0000000144E754E0

// 0x0000000144A774F0
void sub_0000000144A774F0(void* pArg1, int nArg2)
{
    sub_0000000144E754E0(nArg2);
    sub_0000000144E6F230(nArg2);
    Object_144A774F0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = pArg1;
    void* pLocal4 = (void*)sub_0000000144A77CD0;
    Object_144A774F0_1 tLocal5;
    sub_0000000144A79C50(&tLocal5, sub_0000000144A7EA10(pLocal1, &pLocal4, &pLocal3, g_000000014906323F, g_00000001490632BF));
    sub_0000000144E6F250(nArg2, &tLocal5);
    sub_0000000144A702A0(&tLocal5);
    Object_144A774F0_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_0000000144A77C90;
    Object_144A774F0_3 tLocal10;
    sub_0000000144A79D60(&tLocal10, sub_0000000144A7EAC0(pLocal6, &pLocal9, &pLocal8, g_000000014906323F, g_00000001490632BF));
    sub_0000000144E6F3B0(nArg2, &tLocal10);
    sub_0000000144A702D0(&tLocal10);
    Object_144A774F0_4 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = pArg1;
    void* pLocal14 = (void*)sub_0000000144A77D90;
    Object_144A774F0_5 tLocal15;
    sub_0000000144A79B40(&tLocal15, sub_0000000144A7E960(pLocal11, &pLocal14, &pLocal13, g_000000014906323F, g_00000001490632BF));
    sub_0000000144E6F660(nArg2, &tLocal15);
    sub_0000000144A70270(&tLocal15);
}
