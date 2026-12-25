// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D78FB0;
struct Object_142D78FB0_1;
struct Object_142D78FB0_2;
struct Object_142D78FB0_3;
struct Object_142D78FB0_4;
struct Object_142D78FB0_5;
struct Object_142D78FB0_6;
struct Object_142D78FB0_7;
struct Object_142D78FB0_8;
struct PrismContext;
struct sub_0000000142E707A0_Record;
struct Object_142D78FB0_8
{
    char _unk0x00;
};
struct Object_142D78FB0_7
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_142D78FB0_6
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_142D78FB0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_142D78FB0_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142D78FB0_3
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_142D78FB0_2
{
    void* _unk0x00[3];
};
struct Object_142D78FB0_1
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x2];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x9];
    unsigned char n1C;                      // 0x1C
};
struct Object_142D78FB0
{
    void* _unk0x00[2];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                     // 0x348
};
struct PrismContext
{
    void* GetThreadLoadingFrameBundle(void*);   // 0x0000000142E707D0
};

extern unsigned char g_00000001479D0D32;   // 0x00000001479D0D32
extern char g_00000001479D62F0[];   // 0x00000001479D62F0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001410153E0(void*);   // 0x00000001410153E0
void sub_000000014101DBA0(void*);   // 0x000000014101DBA0
void* sub_000000014101F830(void*);   // 0x000000014101F830
void* sub_0000000141024630(void*);   // 0x0000000141024630
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
void* sub_0000000142D8E120(void*);   // 0x0000000142D8E120
void sub_0000000142D8EDB0(void*);   // 0x0000000142D8EDB0
void* sub_0000000142D8FB90(void*);   // 0x0000000142D8FB90
void* sub_0000000142D93670(void*);   // 0x0000000142D93670
void* sub_0000000142D9B690(void*, void*, int);   // 0x0000000142D9B690
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770
void sub_00000001430A7490(unsigned char, void*, bool(*)(void*,void*));   // 0x00000001430A7490
void sub_00000001430BEB60(void*, void*, void*, unsigned char, void*, void*, int, int, int, int, int);   // 0x00000001430BEB60

// 0x0000000142D78FB0
void UploadTexture(void* pArg1, Object_142D78FB0_1* pArg2, int nArg3)
{
    Object_142D78FB0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479D62F0, 1);
    sub_0000000142E707A0_Record* pLocal2 = sub_0000000142B782F0();
    int nLocal3;
    unsigned int nLocal4;
    if (nArg3 < 0)
    {
        nLocal3 = 0;
        nLocal4 = pArg2->n06 == 6 ? 6 : 1;
    }
    else
    {
        nLocal3 = nArg3;
        nLocal4 = 1;
    }
    Object_142D78FB0_2 tLocal5;
    ((PrismContext*)pLocal2)->GetThreadLoadingFrameBundle(&tLocal5);
    void** pLocal6 = sub_0000000142E707A0((void**)sub_000000014101F830(&tLocal5));
    if (0)
        sub_00000001410153E0(pLocal6);
    for (unsigned int nLocal7 = 0; nLocal7 < nLocal4; ++nLocal7)
    {
        int nLocal8 = ((Object_142D78FB0_3*)sub_000000014106B4B0(pArg1))->n20;
        int nLocal9 = pArg2->n0C;
        int nLocal10 = pArg2->n08;
        int nLocal11 = pArg2->n07;
        int nLocal12 = nLocal3 + nLocal7;
        void* pLocal13 = sub_0000000142D93670(&pArg2->n1C);
        void* pLocal14 = ((Object_142D78FB0_4*)sub_000000014106B4B0(pArg1))->p08;
        unsigned char nLocal15 = pArg2->n12;
        Object_142D78FB0_5* pLocal16 = (Object_142D78FB0_5*)sub_0000000141024630(*pLocal6);
        void* pLocal17;
        if (pLocal16)
            pLocal17 = &pLocal16->n20;
        else
            pLocal17 = nullptr;
        void* pLocal18 = &((Object_142D78FB0_6*)sub_000000014101F830(&tLocal5))->n80;
        void* pLocal19 = pLocal2->p10;
        sub_00000001430BEB60(pLocal19, pLocal18, pLocal17, nLocal15, pLocal14, pLocal13, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8);
    }
    if (0)
        sub_00000001410153E0(pLocal6);
    sub_000000014101DBA0(&tLocal5);
    void* pLocal20 = &((Object_142D78FB0_7*)sub_000000014106B4B0(pArg1))->nF0;
    void* pLocal21 = sub_0000000142CC32B0(sub_000000014106B4B0(pArg1));
    void* pLocal22 = sub_0000000142D9B690(pLocal20, pLocal21, 5);
    if (pLocal22 != sub_0000000142CC32B0(sub_000000014106B4B0(pArg1)))
    {
        void* pLocal23;
        sub_0000000142D8E120(&pLocal23);
        sub_0000000142CA16D0(&pLocal23, pArg1);
        Object_142D78FB0_8 tLocal24 = {};
        void* pLocal25 = sub_0000000142D8FB90(&tLocal24);
        unsigned char nLocal26 = g_00000001479D0D32;
        sub_00000001430A7490(nLocal26, &pLocal23, (bool(*)(void*,void*))pLocal25);
        void* pLocal27 = &pLocal2->n348;
        sub_0000000142EC0770(pLocal27, pLocal22);
        sub_0000000142D8EDB0(&pLocal23);
    }
    sub_000000014033AAB0(&tLocal1);
}
