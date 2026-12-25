// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143168E20;
struct Object_143168E20_1;
struct Object_143168E20_2;
struct Object_143168E20_3;
struct Object_143168E20_4;
struct Object_143168E20_5;
struct Object_143168E20_6;
struct SkeletonInstance;
struct sub_000000014033A950_Object;
struct Object_143168E20_6
{
    void* _unk0x00[3];
};
struct Object_143168E20_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143168E20_4
{
    unsigned char n00;                      // 0x00
};
struct Object_143168E20_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x83];
    float fA4;                              // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x27];
};
struct Object_143168E20_2
{
    void* _unk0x00[3];
};
struct Object_143168E20_1
{
    char _unk0x00[0x10];
};
struct Object_143168E20
{
    char _unk0x00[0x10];
};
struct SkeletonInstance
{
    void ComputeSelfWorldPose(float, float, unsigned char);   // 0x0000000143001150
};

extern char g_0000000149AA19C8[];   // 0x0000000149AA19C8
extern char g_000000014B078768[];   // 0x000000014B078768
extern char g_000000014B078770[];   // 0x000000014B078770
extern char g_000000014B0787B8[];   // 0x000000014B0787B8
extern char g_000000014B0787D8[];   // 0x000000014B0787D8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void sub_000000014109B230(void*, int);   // 0x000000014109B230
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void* sub_0000000141384520(void*);   // 0x0000000141384520
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
bool sub_000000014144E670(void*);   // 0x000000014144E670
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void* sub_0000000142A847C0(void*, int);   // 0x0000000142A847C0
bool sub_0000000142AA0BF0(void*);   // 0x0000000142AA0BF0
void* sub_0000000142C2EF80(void*, int);   // 0x0000000142C2EF80
void sub_0000000142EB4EF0(void*, void*, void*, void*, float, int, float, float, unsigned char);   // 0x0000000142EB4EF0
int sub_0000000143169390(void*);   // 0x0000000143169390
void* sub_000000014316B840(void*);   // 0x000000014316B840
void* sub_000000014316B870(void*);   // 0x000000014316B870
void sub_000000014316BC70(void*);   // 0x000000014316BC70
void sub_000000014316BC90(void*);   // 0x000000014316BC90
void sub_000000014316C4F0(void*, int);   // 0x000000014316C4F0
void* sub_000000014316D770(void*);   // 0x000000014316D770
void* sub_000000014316D790(void*);   // 0x000000014316D790
void* sub_000000014316D940(void*);   // 0x000000014316D940
void* sub_000000014316D970(void*);   // 0x000000014316D970
void sub_000000014316E040(void*, void*);   // 0x000000014316E040
void sub_000000014316E6A0(void*, void*);   // 0x000000014316E6A0

// 0x0000000143168E20
void PopcornProcessPendingAnimationRequests(float fArg1, float fArg2)
{
    Object_143168E20 tLocal1;
    static int s_n149AA19E4 = sub_0000000143169390(sub_0000000141B9E210(&tLocal1, (void*)"PopcornProcessPendingAnimationRequests::337"));
    Object_143168E20_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149AA19C8, 1);
    Object_143168E20_2 tLocal3;
    sub_000000014316B870(&tLocal3);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, g_000000014B078768);
    sub_000000014316E6A0(g_000000014B078770, &tLocal3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    void* pLocal5 = sub_00000001416F7360(GetInstance());
    Object_143168E20_2* pLocal6 = &tLocal3;
    Object_143168E20_3* pLocal7 = (Object_143168E20_3*)sub_000000014316D790(pLocal6);
    for (Object_143168E20_3* pLocal8 = (Object_143168E20_3*)sub_000000014316D970(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_143168E20_3* pLocal9 = pLocal7;
        if (!sub_0000000142AA0BF0(&pLocal9->n00) || !sub_000000014106B340(&pLocal9->n08))
            continue;
        int nLocal10 = sub_00000001413DF4F0(pLocal5);
        Object_143168E20_4* pLocal11 = (Object_143168E20_4*)sub_0000000142A847C0(pLocal5, nLocal10);
        sub_00000001412D01E0(&pLocal11->n00, &pLocal9->n08);
        if (sub_000000014144E670(&pLocal9->n18))
        {
            Object_143168E20_5* pLocal12 = (Object_143168E20_5*)sub_0000000142C2EF80(pLocal5, nLocal10);
            void* pLocal13 = &pLocal12->n08;
            sub_0000000142EB4EF0(pLocal13, &pLocal9->n08, &pLocal9->n18, &pLocal9->n20, pLocal9->fA4, pLocal9->nA8, 0.0f, 0.0f, 0);
            SkeletonInstance* pLocal14 = (SkeletonInstance*)sub_0000000141384520(&pLocal11->n00);
            pLocal14->ComputeSelfWorldPose(fArg1, fArg2, 1);
        }
        void* pLocal15 = &pLocal9->nB0;
        sub_000000014316C4F0(pLocal15, nLocal10);
    }
    Object_143168E20_6 tLocal16;
    sub_000000014316B840(&tLocal16);
    void* pLocal17;
    sub_0000000140339D20(&pLocal17, g_000000014B0787D8);
    sub_000000014316E040(g_000000014B0787B8, &tLocal16);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal17));
    Object_143168E20_6* pLocal18 = &tLocal16;
    int* pLocal19 = (int*)sub_000000014316D770(pLocal18);
    for (int* pLocal20 = (int*)sub_000000014316D940(pLocal18); pLocal19 != pLocal20; ++pLocal19)
    {
        int* pLocal21 = pLocal19;
        void* pLocal22 = sub_00000001416F7360(GetInstance());
        int nLocal23 = *pLocal21;
        if (!sub_0000000141133560(pLocal22, nLocal23))
            continue;
        sub_000000014109B230(pLocal5, *pLocal21);
    }
    sub_000000014316BC70(&tLocal16);
    sub_000000014316BC90(&tLocal3);
    sub_000000014033AAB0(&tLocal2);
}
