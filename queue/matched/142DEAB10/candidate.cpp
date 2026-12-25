// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024AF0;
struct Object_142DEAB10;
struct Object_142DEAB10_1;
struct Object_142DEAB10_2;
struct Object_142DEAB10_3;
struct Object_142DEAB10_4;
struct PopcornManager;
struct Object_142DEAB10_4
{
    void* _unk0x00[2];
};
struct Object_142DEAB10_3
{
    void* _unk0x00[2];
};
struct Object_142DEAB10_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_142DEAB10_1
{
    void* _unk0x00[2];
};
struct Object_142DEAB10
{
    void* _unk0x00[2];
};
struct PopcornManager
{
    void XFormsReady(unsigned char);   // 0x0000000142DA0990
};
struct Object_141024AF0
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000147A867D0[];   // 0x0000000147A867D0
extern char g_0000000147A86888[];   // 0x0000000147A86888
extern char g_0000000147A868D0[];   // 0x0000000147A868D0
extern char g_000000014B01CA80[];   // 0x000000014B01CA80
extern char g_000000014B01D1A8[];   // 0x000000014B01D1A8
extern float g_000000014B020DC0;   // 0x000000014B020DC0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
void* sub_00000001413AF190();   // 0x00000001413AF190
int sub_000000014154EAF0(void*);   // 0x000000014154EAF0
double sub_0000000141A37220(void*);   // 0x0000000141A37220
void UpdateFence(void*, int);   // 0x0000000141C9B120
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142C92670(void*, void*);   // 0x0000000142C92670
void* sub_0000000142DA89A0(float*, double*, void*);   // 0x0000000142DA89A0
void* sub_0000000142DCE060(void*, void*);   // 0x0000000142DCE060
void sub_0000000142E20510(void*, void*);   // 0x0000000142E20510
void* sub_0000000142F040B0(void*, void*);   // 0x0000000142F040B0
void sub_00000001430ADE10(void*);   // 0x00000001430ADE10

// 0x0000000142DEAB10
bool sub_0000000142DEAB10(Object_142DEAB10_2* pArg1, unsigned char nArg2)
{
    Object_142DEAB10 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147A867D0, 1);
    PopcornManager* pLocal2 = (PopcornManager*)sub_00000001413AF190();
    pLocal2->XFormsReady(0);
    Object_142DEAB10_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000147A86888, 1);
    void* pLocal4 = pArg1->p08;
    UpdateFence(pLocal4, -1);
    sub_000000014033AAB0(&tLocal3);
    Object_142DEAB10_3 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000147A868D0, 1);
    void* pLocal6 = pArg1->p00;
    sub_0000000142E20510(pLocal6, pArg1->p08);
    sub_000000014033AAB0(&tLocal5);
    if (!sub_000000014154EAF0(g_000000014B01CA80))
    {
        double dLocal7 = sub_0000000141A37220(g_000000014B01D1A8);
        int nLocal8;
        int nLocal9;
        g_000000014B020DC0 = sub_00000001404EFC40(sub_0000000142DCE060(&nLocal8, sub_0000000142DA89A0((float*)(&nLocal9), &dLocal7, nullptr)));
    }
    void* pLocal10 = sub_0000000141024AF0((Object_141024AF0*)sub_0000000142B78350());
    Object_142DEAB10_4 tLocal11;
    sub_0000000142C92670(&tLocal11, (void*)"Popcorn Simulation");
    sub_00000001430ADE10(sub_0000000142F040B0(pLocal10, &tLocal11));
    bool bLocal12 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal12;
}
