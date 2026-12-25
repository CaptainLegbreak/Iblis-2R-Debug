// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct LevelTranslationLayer;
struct Object_14090E3B0;
struct Object_1410A6AC0;
struct Object_1410A6AC0_1;
struct Object_1410A6AC0_2;
struct Object_1410A6AC0_3;
struct UNIT;
struct Object_1410A6AC0_3
{
    char _unk0x00;
};
struct Object_1410A6AC0_2
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_1410A6AC0_1
{
    void* _unk0x00[4];
};
struct Object_1410A6AC0
{
    void* _unk0x00[2];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern char g_0000000145E13038[];   // 0x0000000145E13038
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014090B490(void*, void*, void*);   // 0x000000014090B490
void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A2A010(void*);   // 0x0000000140A2A010
void* sub_0000000140A2A8D0(unsigned char, void*);   // 0x0000000140A2A8D0
void* sub_00000001410E35D0(void*);   // 0x00000001410E35D0
void* sub_00000001410E9860(void*);   // 0x00000001410E9860
void* sub_00000001410F1D30(void*, void*, void*);   // 0x00000001410F1D30
void* sub_00000001410F1D70(void*, void*, void*);   // 0x00000001410F1D70
void* sub_00000001410F4080(void*, void*, void*, void*);   // 0x00000001410F4080
void* sub_00000001411001D0(void*, void*);   // 0x00000001411001D0
void* sub_0000000141100360(void*, void*);   // 0x0000000141100360
void* sub_000000014110E050(void*, void*);   // 0x000000014110E050
void* sub_000000014110F6B0(void*);   // 0x000000014110F6B0
void* sub_0000000141131710(void*);   // 0x0000000141131710

// 0x00000001410A6AC0
void FindRoomsVisibleToRoomSet(LevelTranslationLayer* pArg1, void* pArg2, void* pArg3)
{
    Object_1410A6AC0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E13038, 1);
    unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    int nLocal3 = sub_0000000140A2A010(sub_000000014090E3B0((Object_14090E3B0*)pArg2));
    Object_1410A6AC0_1 tLocal4;
    sub_00000001410F4080(&tLocal4, &nLocal3, pArg3, sub_0000000140A2A8D0(nLocal2, ((Object_1410A6AC0_2*)sub_000000014090E3B0((Object_14090E3B0*)pArg2))->p98));
    long long nLocal5 = (long long)sub_0000000141131710(pArg3);
    for (long long nLocal6 = 0; (unsigned long long)nLocal6 < nLocal5; ++nLocal6)
    {
        Object_1410A6AC0_3 tLocal7 = {};
        void* pLocal8 = sub_000000014110F6B0(&tLocal7);
        void* pLocal9 = *(void**)sub_000000014110E050(pArg3, (void*)nLocal6);
        sub_000000014090B490(pLocal9, pLocal8, &tLocal4);
    }
    void* pLocal10 = pArg3;
    void* pLocal11;
    void* pLocal12 = *(void**)sub_0000000141100360(&pLocal11, &pArg2);
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001410E9860(pLocal10);
    void* pLocal15 = sub_00000001410E35D0(pLocal10);
    void* pLocal16 = sub_00000001410F1D70(pLocal15, pLocal14, pLocal13);
    void* pLocal17;
    void* pLocal18 = *(void**)sub_00000001411001D0(&pLocal17, &pArg2);
    void* pLocal19 = sub_00000001410E35D0(pLocal10);
    sub_00000001410F1D30(pLocal19, pLocal16, pLocal18);
    sub_000000014033AAB0(&tLocal1);
}
