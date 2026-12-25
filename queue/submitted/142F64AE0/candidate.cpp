// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140534BF0_2;
struct Object_141078270;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_142F64AE0;
struct Object_142F64AE0_1;
struct Object_142F64AE0_2;
struct Object_142F64AE0_3;
struct Object_142F64AE0_4;
struct Object_142F64AE0_5;
struct Object_142F64AE0_6;
struct Object_142F64AE0_7;
struct Object_142F64AE0_8;
struct Object_142F64AE0_9;
struct Object_142F64AE0_9
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142F64AE0_5
{
    char _unk0x00[0x10];
};
struct Object_142F64AE0_8
{
    Object_142F64AE0_5 t00;                 // 0x00
};
struct Object_142F64AE0_6
{
    Object_142F64AE0_5 t00;                 // 0x00
};
struct Object_142F64AE0_4
{
    char _unk0x00[0xC];
};
struct Object_142F64AE0_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142F64AE0_2
{
    Object_142F64AE0_4 t00;                 // 0x00
    Object_142F64AE0_9 t0C;                 // 0x0C
    Object_142F64AE0_5 t18;                 // 0x18
};
struct Object_142F64AE0_1
{
    Object_142F64AE0_3 t00;                 // 0x00
    float f0C;                              // 0x0C
};
struct Object_142F64AE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17F];
    int n188;                               // 0x188
};
struct Object_140534BF0_2
{
    void* _unk0x00[2];
};
struct Object_141078270
{
    void* _unk0x00[2];
};
struct Object_141078270_2
{
    char _unk0x00[0x10];
};
struct Object_142F64AE0_7
{
    Object_141078270_2 t00;                 // 0x00
};

extern char g_0000000147B4EC50[];   // 0x0000000147B4EC50
extern char g_0000000147B4EC60[];   // 0x0000000147B4EC60
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_000000014106F530();   // 0x000000014106F530
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_0000000141078270(Object_141078270*, Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
void* sub_000000014174FEC0(void*, int);   // 0x000000014174FEC0
void* sub_0000000142C2EAF0(void*, int);   // 0x0000000142C2EAF0
void* sub_0000000142E9D910(void*, int);   // 0x0000000142E9D910
void sub_0000000142F65BC0(void*, void*);   // 0x0000000142F65BC0
void* sub_0000000142F66010(void*, void*);   // 0x0000000142F66010
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142F64AE0
void sub_0000000142F64AE0(Object_142F64AE0* pArg1, int nArg2)
{
    pArg1->n188 = nArg2;
    void* pLocal1 = sub_000000014106F530();
    void* pLocal2 = sub_000000014106F540(pArg1);
    if (!bcStrStr((char const*)pLocal2, (char const*)pLocal1))
        LogWrite((char const*)"EntityContainer", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data.cpp", 32, (char const*)"Failed to load visual data: %s (using placeholder instead)", sub_000000014106F540(pArg1));
    int nLocal3 = sub_00000001413DF4F0(&pArg1->n08);
    void* pLocal4 = &pArg1->n08;
    sub_0000000142E9D910(pLocal4, nLocal3);
    int nLocal5 = sub_00000001413DF4F0(&pArg1->n08);
    void* pLocal6 = &pArg1->n08;
    Object_142F64AE0_1* pLocal7 = (Object_142F64AE0_1*)sub_0000000142C2EAF0(pLocal6, nLocal5);
    void* pLocal8 = &pArg1->n08;
    Object_142F64AE0_2* pLocal9 = (Object_142F64AE0_2*)sub_000000014174FEC0(pLocal8, nLocal5);
    Object_142F64AE0_3 tLocal10;
    tLocal10.f00 = 1.0f;
    tLocal10.f04 = 1.0f;
    tLocal10.f08 = 1.0f;
    pLocal7->t00 = tLocal10;
    pLocal7->f0C = 4e+04f;
    Object_142F64AE0_4 tLocal11 = {};
    pLocal9->t00 = tLocal11;
    Object_142F64AE0_5 tLocal12;
    Object_140534BF0_2 tLocal13;
    tLocal12 = ((Object_142F64AE0_6*)sub_0000000140534BF0(&tLocal13, g_0000000147B4EC50, sub_0000000140535100(1.2e+02f)))->t00;
    pLocal9->t18 = tLocal12;
    Object_141078270_2 tLocal14;
    Object_140534BF0_2 tLocal15;
    tLocal14 = ((Object_142F64AE0_7*)sub_0000000140534BF0(&tLocal15, g_0000000147B4EC60, sub_0000000140535100(325.0f)))->t00;
    Object_142F64AE0_5 tLocal16;
    Object_141078270 tLocal17;
    tLocal16 = ((Object_142F64AE0_8*)sub_0000000141078270(&tLocal17, (Object_141078270_1*)(&pLocal9->t18), &tLocal14))->t00;
    pLocal9->t18 = tLocal16;
    Object_142F64AE0_9 tLocal18;
    tLocal18.f00 = 1.0f;
    tLocal18.f04 = 1.0f;
    tLocal18.f08 = 1.0f;
    pLocal9->t0C = tLocal18;
    void* pLocal19 = &pArg1->n08;
    void* pLocal20;
    sub_0000000142F65BC0(pLocal19, *(void**)sub_0000000142F66010(&pLocal20, pArg1));
}
