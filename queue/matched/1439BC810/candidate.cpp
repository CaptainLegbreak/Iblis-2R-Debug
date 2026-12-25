// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101D820;
struct Object_14101D960;
struct Object_1429D2FF0;
struct Object_1439BC810;
struct Object_1439BC810_1;
struct Object_1439BC810_2;
struct Object_1439BC810_3;
struct Object_1439BC810
{
    char _unk0x00[0xA0];
    Object_1439BC810_3* pA0;            // 0xA0
};
struct Object_1439BC810_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xB];
    int n44;                            // 0x44
    int n48;                            // 0x48
    char _unk0x4C[0x24];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
};
struct Object_1439BC810_2
{
    void* p00;                          // 0x00
};
struct Object_1439BC810_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_1439BC810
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
    virtual void vf29(void*, void*, void*);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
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
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108(void*, void*, unsigned char, void*);
    virtual void vf109();
    virtual void vf110();
    virtual void vf111(void*, void*, void*);
};

extern char g_000000014B0E6F60[];   // 0x000000014B0E6F60
extern void* g_000000014B0E70A8;   // 0x000000014B0E70A8
extern void* g_000000014B0E7108;   // 0x000000014B0E7108
extern void* g_000000014B0E7110;   // 0x000000014B0E7110
extern void* g_000000014B0E7118;   // 0x000000014B0E7118
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101D960(Object_14101D960*);   // 0x000000014101D960
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_00000001429D30A0(Object_1429D2FF0*, int**, int*, int*, int*);   // 0x00000001429D30A0
void sub_0000000142A0FB20();   // 0x0000000142A0FB20
void sub_0000000142A0FEB0(void*, void*, unsigned short, unsigned short, int);   // 0x0000000142A0FEB0

// 0x00000001439BC810
void sub_00000001439BC810()
{
    Object_1439BC810* pLocal1 = (Object_1439BC810*)sub_000000014298EB80();
    void* pLocal2 = pLocal1->pA0;
    int nLocal5;
    void* pLocal3;
    int nLocal4;
    sub_00000001429D30A0((Object_1429D2FF0*)pLocal2, (int**)(&pLocal3), &nLocal4, &nLocal5, 0);
    unsigned char nLocal6 = 31;
    Object_1439BC810_1 tLocal7;
    sub_000000014101D820((Object_14101D820*)(&tLocal7.n30));
    tLocal7.n38 = nLocal6;
    tLocal7.n44 = nLocal4;
    tLocal7.n48 = nLocal5;
    sub_000000014101EE10(&tLocal7.n70, (void*)"ImGui Font");
    void* pLocal8;
    ((Interface_1439BC810*)g_000000014B0E70A8)->vf108(&pLocal8, &tLocal7.n30, 11, &g_000000014B0E7110);
    sub_000000014101D960((Object_14101D960*)(&tLocal7.p08));
    tLocal7.p08 = g_000000014B0E7110;
    sub_000000014101EE10(&tLocal7.n28, (void*)"ImGui Font");
    void* pLocal9;
    ((Interface_1439BC810*)g_000000014B0E70A8)->vf111(&pLocal9, &tLocal7.p08, &g_000000014B0E7118);
    Object_1439BC810_2* pLocal10 = (Object_1439BC810_2*)(&g_000000014B0E7108);
    ((Interface_1439BC810*)g_000000014B0E70A8)->vf29(&tLocal7, g_000000014B0E6F60, &g_000000014B0E7108);
    ((Interface_1439BC810*)g_000000014B0E70A8)->vf32(pLocal10->p00, 0, 0, 1, &g_000000014B0E7118);
    pLocal1->pA0->p08 = g_000000014B0E7108;
    sub_0000000142A0FB20();
    sub_0000000142A0FEB0(g_000000014B0E7108, pLocal3, *(unsigned short*)((char*)&nLocal4 + 0), *(unsigned short*)((char*)&nLocal5 + 0), 1);
}
