// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1430A7490)(void*, void*);
struct Object_14101E140;
struct Object_1430A7490;
struct Object_1430A7490_1;
struct Object_1430A7490_2;
struct Object_1430A7490_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1430A7490_1
{
    void* _unk0x00[2];
};
struct Object_1430A7490
{
    void* _unk0x00[3];
};
struct Object_14101E140
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000147C80DB3;   // 0x0000000147C80DB3
extern char g_0000000147C828D0[];   // 0x0000000147C828D0
extern char g_0000000147C828F8[];   // 0x0000000147C828F8
extern char g_000000014B0276A8[];   // 0x000000014B0276A8
extern char g_000000014B027750[];   // 0x000000014B027750
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
void* sub_0000000142D8D6F0(void*, void*, unsigned char);   // 0x0000000142D8D6F0
void sub_0000000142D9C110(void*);   // 0x0000000142D9C110
void* sub_00000001430AC2B0(void*);   // 0x00000001430AC2B0
void* sub_00000001430AC540(void*);   // 0x00000001430AC540

// 0x00000001430A7490
void sub_00000001430A7490(unsigned char nArg1, void* pArg2, Fn_1430A7490 pArg3)
{
    Object_1430A7490 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C828D0, 1);
    Object_14101E140 tLocal2;
    sub_0000000142D8D6F0(&tLocal2, g_000000014B0276A8, g_0000000147C80DB3);
    Object_1430A7490_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000147C828F8, 1);
    sub_0000000142D9C110(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    void* pLocal4 = g_000000014B027750;
    Object_1430A7490_2* pLocal5 = (Object_1430A7490_2*)sub_00000001430AC2B0(pLocal4);
    for (Object_1430A7490_2* pLocal6 = (Object_1430A7490_2*)sub_00000001430AC540(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1430A7490_2* pLocal7;
        if (!(pLocal7 = pLocal5, pArg3(pLocal7->p08, pArg2)))
            break;
    }
    sub_000000014101E140(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
