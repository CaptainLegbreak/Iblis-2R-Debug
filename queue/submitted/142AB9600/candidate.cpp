// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AB9600;
struct Object_142AB9600_1;
struct Object_142AB9600_2;
struct Object_142AB9600_3;
struct Object_142AB9600_4;
struct Object_142AB9600_5;
struct Object_142AB9600_6;
struct Object_142AB9600_7;
struct Object_142AB9600_7
{
    char _unk0x00[0x38];
};
struct Object_142AB9600_6
{
    char _unk0x00[0x38];
};
struct Object_142AB9600_5
{
    char _unk0x00[0x38];
};
struct Object_142AB9600_4
{
    char _unk0x00[0x38];
};
struct Object_142AB9600_3
{
    char _unk0x00[0x38];
};
struct Object_142AB9600_2
{
    char _unk0x00[0x38];
};
struct Object_142AB9600_1
{
    char _unk0x00[0x38];
};
struct Object_142AB9600
{
    char _unk0x00[0x38];
};

extern char g_000000014AFC1070[];   // 0x000000014AFC1070
extern int g_000000014AFC137C;   // 0x000000014AFC137C
extern char g_000000014AFC1380[];   // 0x000000014AFC1380
extern char g_000000014AFC1450[];   // 0x000000014AFC1450
extern char g_000000014AFC14F8[];   // 0x000000014AFC14F8
extern char g_000000014AFC1510[];   // 0x000000014AFC1510
extern char g_000000014AFC1A30[];   // 0x000000014AFC1A30
extern char g_000000014AFC1A50[];   // 0x000000014AFC1A50
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000142AD7660(void*, void*);   // 0x0000000142AD7660
void sub_0000000142AD8770(void*);   // 0x0000000142AD8770
void sub_0000000142AE2BF0(void*);   // 0x0000000142AE2BF0
void sub_0000000142AE2C50(void*);   // 0x0000000142AE2C50
void sub_0000000142AE39F0(void*, void*);   // 0x0000000142AE39F0

// 0x0000000142AB9600
void sub_0000000142AB9600(int nArg1)
{
    sub_00000001403361E0(g_000000014AFC1070, (void*)780);
    sub_0000000142AE2BF0(g_000000014AFC1A30);
    g_000000014AFC137C = nArg1;
    sub_0000000142AE2C50(g_000000014AFC14F8);
    Object_142AB9600* pLocal1;
    Object_142AB9600_1* pLocal2;
    Object_142AB9600_2* pLocal3;
    Object_142AB9600* pLocal4;
    Object_142AB9600_1* pLocal5;
    Object_142AB9600_2* pLocal6;
    Object_142AB9600* pLocal7;
    Object_142AB9600_1* pLocal8;
    Object_142AB9600_2* pLocal9;
    switch (nArg1)
    {
    case 0:
        pLocal6 = (Object_142AB9600_2*)g_000000014AFC1A50;
        pLocal9 = pLocal6;
        pLocal3 = pLocal6 + 2;
        for (; pLocal9 != pLocal3; ++pLocal9)
        {
            Object_142AB9600_3 tLocal10;
            sub_0000000142AD7660(&tLocal10, pLocal9);
            sub_0000000142AE39F0(g_000000014AFC14F8, &tLocal10);
            sub_0000000142AD8770(&tLocal10);
        }
        break;
    case 1:
        pLocal5 = (Object_142AB9600_1*)g_000000014AFC1450;
        pLocal8 = pLocal5;
        pLocal2 = pLocal5 + 3;
        for (; pLocal8 != pLocal2; ++pLocal8)
        {
            Object_142AB9600_4 tLocal11;
            sub_0000000142AD7660(&tLocal11, pLocal8);
            sub_0000000142AE39F0(g_000000014AFC14F8, &tLocal11);
            sub_0000000142AD8770(&tLocal11);
        }
        break;
    case 2:
        pLocal4 = (Object_142AB9600*)g_000000014AFC1380;
        pLocal7 = pLocal4;
        pLocal1 = pLocal4 + 3;
        for (; pLocal7 != pLocal1; ++pLocal7)
        {
            Object_142AB9600_5 tLocal12;
            sub_0000000142AD7660(&tLocal12, pLocal7);
            sub_0000000142AE39F0(g_000000014AFC14F8, &tLocal12);
            sub_0000000142AD8770(&tLocal12);
        }
    }
    Object_142AB9600_6* pLocal13 = (Object_142AB9600_6*)g_000000014AFC1510;
    Object_142AB9600_6* pLocal14 = pLocal13;
    for (Object_142AB9600_6* pLocal15 = pLocal13 + 23; pLocal14 != pLocal15; ++pLocal14)
    {
        Object_142AB9600_7 tLocal16;
        sub_0000000142AD7660(&tLocal16, pLocal14);
        sub_0000000142AE39F0(g_000000014AFC14F8, &tLocal16);
        sub_0000000142AD8770(&tLocal16);
    }
}
