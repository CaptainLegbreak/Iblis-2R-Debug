// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14102B870;
struct Object_142E69DF0_1;
struct Object_142EEB7B0;
struct Object_142EEB7B0_1;
struct Object_142EEB7B0_2;
struct Object_142EEB7B0_3;
struct Object_142EEB7B0_4;
struct Object_142EEB7B0_5;
struct Object_142EEB7B0_6;
struct Object_142EEB7B0_7;
struct Object_142EEB7B0_8;
struct Object_142EEB7B0_9;
struct Object_142EEB7B0_10;
struct Object_142EEB7B0_11;
struct Object_142EEB7B0_12;
struct Object_142EEB7B0
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142EEB7B0_2
{
    Object_142EEB7B0_1* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    float f14;                          // 0x14
    float f18;                          // 0x18
};
struct Object_142EEB7B0_3
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_4
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_5
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_6
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_7
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_8
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_9
{
    void* _unk0x00[5];
};
struct Object_142EEB7B0_10
{
    char _unk0x00[0x7F0];
    unsigned char n7F0;                 // 0x7F0
};
struct Object_142EEB7B0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x117];
    void* p120;                         // 0x120
    float f128;                         // 0x128
};
struct Object_142EEB7B0_12
{
    long long _unk0x00[10];
};

extern float g_0000000149A6F3C0;   // 0x0000000149A6F3C0
extern float g_0000000149A6F3C4;   // 0x0000000149A6F3C4
extern char g_000000014B023168[];   // 0x000000014B023168
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_000000014033A980(void*);   // 0x000000014033A980
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void sub_000000014102B870(Object_14102B870*, void*);   // 0x000000014102B870
void* sub_0000000142E684C0(void*);   // 0x0000000142E684C0
void* sub_0000000142E69DF0(Object_142E69DF0_1*);   // 0x0000000142E69DF0
void* sub_0000000142ED8C90(void*, void*, void*);   // 0x0000000142ED8C90
void sub_0000000142EF1EB0(void*);   // 0x0000000142EF1EB0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x0000000142EEB7B0
void sub_0000000142EEB7B0(Object_142EEB7B0_2* pArg1)
{
    sub_0000000142EF1EB0(g_000000014B023168);
    Object_142EEB7B0 tLocal1;
    InlineString16(&tLocal1);
    Object_142EEB7B0_3 tLocal3;
    void* pLocal2 = c_str(sub_000000014376CC50(&tLocal3, (void*)"Particle Count: %d", pArg1->p00->n00));
    Object_142EEB7B0_4 tLocal5;
    void* pLocal4 = c_str(sub_000000014376CC50(&tLocal5, (void*)"Time: %f", (double)pArg1->f14));
    Object_142EEB7B0_5 tLocal7;
    void* pLocal6 = c_str(sub_000000014376CC50(&tLocal7, (void*)"Threshold Time: %f", (double)g_0000000149A6F3C0));
    Object_142EEB7B0_6 tLocal9;
    void* pLocal8 = c_str(sub_000000014376CC50(&tLocal9, (void*)"Time Exceeded: %s", pArg1->n11 ? (void*)"true" : (void*)"false"));
    sub_000000014033DA40(&tLocal1, (void*)"--CPU______________________\n%s\n%s\n%s\n%s\n\n", pLocal8, pLocal6, pLocal4, pLocal2);
    FreeBuffer(*(Buffer*)(&tLocal9));
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal3));
    Object_142EEB7B0_7 tLocal11;
    void* pLocal10 = c_str(sub_000000014376CC50(&tLocal11, (void*)"Time: %f", (double)pArg1->f18));
    Object_142EEB7B0_8 tLocal13;
    void* pLocal12 = c_str(sub_000000014376CC50(&tLocal13, (void*)"Threshold Time: %f", (double)g_0000000149A6F3C4));
    Object_142EEB7B0_9 tLocal15;
    void* pLocal14 = c_str(sub_000000014376CC50(&tLocal15, (void*)"Time Exceeded: %s", pArg1->n10 ? (void*)"true" : (void*)"false"));
    sub_000000014033DA40(&tLocal1, (void*)"--GPU______________________\n%s\n%s\n%s\n\n", pLocal14, pLocal12, pLocal10);
    FreeBuffer(*(Buffer*)(&tLocal15));
    FreeBuffer(*(Buffer*)(&tLocal13));
    FreeBuffer(*(Buffer*)(&tLocal11));
    sub_000000014033DA40(&tLocal1, (void*)"--Popcorn Simulation Effect Count: %d\n", pArg1->p00->n04);
    sub_000000014033D8E0(&tLocal1, (void*)"--Popcorn Simulation Effect Stats\n");
    void* pLocal16 = pArg1->p08;
    Object_142EEB7B0_10* pLocal17 = (Object_142EEB7B0_10*)sub_0000000142E684C0(pLocal16);
    void* pLocal18 = sub_0000000142E69DF0((Object_142E69DF0_1*)pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_142EEB7B0_10*)(&pLocal17->n7F0))
    {
        Object_142EEB7B0_11* pLocal19 = (Object_142EEB7B0_11*)pLocal17;
        double fLocal20 = (double)pLocal19->f128;
        void* pLocal21 = pLocal19->p120;
        void* pLocal22 = c_str(&pLocal19->n08);
        sub_000000014033DA40(&tLocal1, (void*)"\n%s\n\tParticles: %d\n\tTime        : %f\n", pLocal22, pLocal21, fLocal20);
    }
    sub_000000014033D8E0(&tLocal1, (void*)"<:Jira.Description>");
    Object_142EEB7B0_12 tLocal23;
    sub_000000014102B870((Object_14102B870*)g_000000014B023168, sub_0000000142ED8C90(&tLocal23, (void*)"Jira.Description:", &tLocal1));
    sub_000000014033A980(&tLocal23);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
