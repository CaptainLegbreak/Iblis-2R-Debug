// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140FFCDC0;
struct Object_14101D3A0;
struct Object_141023FB0;
struct Object_141024200;
struct Object_141024200_2;
struct Object_141024F80;
struct Object_14100A1E0;
struct Object_14100A1E0_1;
struct Object_14100A1E0
{
    long long _unk0x00[360];
};
struct Object_14100A1E0_1
{
    void* _unk0x00[2];
};
struct Interface_14100A1E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92(void*, void*, void*);
};

extern void* g_000000014A96B570[];   // 0x000000014A96B570
extern char g_000000014A96B590[];   // 0x000000014A96B590
extern char g_000000014A96B5B0[];   // 0x000000014A96B5B0
extern void* g_000000014A96B5D0[];   // 0x000000014A96B5D0
extern char g_000000014A96B5F0[];   // 0x000000014A96B5F0
extern char g_000000014A96B688[];   // 0x000000014A96B688
extern void* g_000000014A96B720;   // 0x000000014A96B720
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
void sub_0000000141009CB0(void*, void*, void*, int, unsigned char, int, void*);   // 0x0000000141009CB0
void* sub_000000014101D3A0(Object_14101D3A0*);   // 0x000000014101D3A0
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_0000000141023110(int*, int);   // 0x0000000141023110
void* sub_0000000141023FB0(Object_141023FB0*, unsigned int, unsigned char, int, unsigned char, int);   // 0x0000000141023FB0
void* sub_0000000141024200(Object_141024200*, unsigned int, Object_141024200_2*);   // 0x0000000141024200
void* sub_0000000141024F80(Object_141024F80*, unsigned char, unsigned char, int, int);   // 0x0000000141024F80

// 0x000000014100A1E0
void sub_000000014100A1E0()
{
    if (!g_000000014A96B720)
    {
        sub_0000000141024F80((Object_141024F80*)g_000000014A96B5F0, 3, 6, 10, 2);
        sub_0000000141024F80((Object_141024F80*)g_000000014A96B688, 7, 6, 0, 1);
        Object_14100A1E0 tLocal1;
        sub_000000014101D3A0((Object_14101D3A0*)(&tLocal1));
        sub_0000000141023110((int*)((char*)&tLocal1 + 32), 1);
        sub_0000000141023FB0((Object_141023FB0*)(&tLocal1), 0, 0, 0, 0, 0);
        sub_0000000141023FB0((Object_141023FB0*)(&tLocal1), 1, 6, 0, 0, 0);
        sub_0000000141024200((Object_141024200*)(&tLocal1), 2, (Object_141024200_2*)g_000000014A96B5F0);
        sub_0000000141024200((Object_141024200*)(&tLocal1), 3, (Object_141024200_2*)g_000000014A96B688);
        sub_000000014101EE10((char*)&tLocal1 + 40, (void*)"Textured root signature");
        Object_14100A1E0_1 tLocal2;
        ((Interface_14100A1E0*)g_000000014AFC50B8)->vf92(&tLocal2, &tLocal1, &g_000000014A96B720);
    }
    int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        int nLocal4 = nLocal3;
        sub_0000000141009CB0(g_000000014AFC50B8, (void**)g_000000014A96B590 + nLocal3, g_000000014A96B720, 1, 4, nLocal4, (void*)"Sprite Pipeline");
        sub_0000000141009CB0(g_000000014AFC50B8, (void**)g_000000014A96B5B0 + nLocal3, g_000000014A96B720, 2, 4, nLocal4, (void*)"Paletted Sprite Pipeline");
        sub_0000000141009CB0(g_000000014AFC50B8, (void**)g_000000014A96B570 + nLocal3, g_000000014A96B720, 0, 4, nLocal4, (void*)"Simple Pipeline");
        sub_0000000141009CB0(g_000000014AFC50B8, (void**)g_000000014A96B5D0 + nLocal3, g_000000014A96B720, 0, 1, nLocal4, (void*)"Line Pipeline");
    }
}
