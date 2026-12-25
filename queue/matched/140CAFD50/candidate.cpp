// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140CAFD50)(void*, int, int);
struct Object_140CAFD50;
struct Object_140CAFD50_1;
struct Object_140CAFD50_2;
struct Object_140CAFD50_2
{
    void* _unk0x00[3];
};
struct Object_140CAFD50_1
{
    void* _unk0x00[5];
};
struct Object_140CAFD50
{
    void* _unk0x00[3];
};

extern char g_0000000145D2DCF3[];   // 0x0000000145D2DCF3
extern int g_0000000145D2DE78[];   // 0x0000000145D2DE78
extern Fn_140CAFD50 g_00000001499CFDD0[];   // 0x00000001499CFDD0
void sub_0000000140CAFCF0(void*, int, unsigned char);   // 0x0000000140CAFCF0
void* sub_0000000140CB92C0(void*, void*);   // 0x0000000140CB92C0
void* sub_0000000140CBA6A0(void*, void*, void*, void*, void*);   // 0x0000000140CBA6A0
void* sub_0000000140CBB100(void*, void*);   // 0x0000000140CBB100
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0

// 0x0000000140CAFD50
void sub_0000000140CAFD50(void* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        int nLocal2 = g_0000000145D2DE78[(int)nLocal1];
        if (g_00000001499CFDD0[nLocal2])
            g_00000001499CFDD0[nLocal2](pArg1, nLocal2, 1);
        unsigned char nLocal3 = 0;
        Object_140CAFD50 tLocal4;
        sub_0000000140CBA6A0(&tLocal4, (void*)sub_0000000140CAFCF0, g_0000000145D2DCF3, &nLocal2, &nLocal3);
        Object_140CAFD50_1 tLocal5;
        Object_140CAFD50_1* pLocal6 = &tLocal5;
        Object_140CAFD50_2 tLocal7;
        Object_140CAFD50_2* pLocal8 = &tLocal7;
        sub_0000000140CC47F0(pArg1, sub_0000000140CB92C0(pLocal6, sub_0000000140CBB100(pLocal8, &tLocal4)));
    }
}
