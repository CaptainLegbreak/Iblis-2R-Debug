// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F6E0;
struct Object_141478460;
struct Object_14147A010;
struct Object_14147A1D0;
struct Object_142FA47E0;
struct Object_14146B420;
struct Object_14146B420_1;
struct Object_14146B420_2;
struct Object_14146B420_3;
struct Object_14146B420_4;
struct Object_14146B420_4;
struct Object_14146B420_6;
struct Object_14146B420_7;
struct Object_14146B420_4;
struct Object_14146B420
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    int _unk0x3C;
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    int _unk0x4C;
};
struct Object_14146B420_1
{
    void* _unk0x00[2];
};
struct Object_14146B420_2
{
    char _unk0x00[0x7A2];
    unsigned char n7A2;                 // 0x7A2
};
struct Object_14146B420_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14146B420_4
{
    Object_14146B420_4() = default; Object_14146B420_4(int);
    int _unk0x00[3];
};
struct Object_14146B420_6
{
};
struct Object_14146B420_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct SharedRef_141066CA0
{
    ~SharedRef_141066CA0();   // 0x0000000141066CA0
    void* _unk0x00[1];
};
extern char g_0000000145ED1EA3[];   // 0x0000000145ED1EA3
extern char g_0000000145ED1EA6[];   // 0x0000000145ED1EA6
extern char g_000000014AAD6098[];   // 0x000000014AAD6098
extern char g_000000014AAD60C8[];   // 0x000000014AAD60C8
bool sub_00000001410495D0(void*, void*);   // 0x00000001410495D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106B460(void*);   // 0x000000014106B460
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F540(void*);   // 0x000000014106F540
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
void sub_0000000141478460(void*, Object_141478460*, void*);   // 0x0000000141478460
bool sub_0000000141479E30(void*);   // 0x0000000141479E30
int sub_000000014147A010(Object_14147A010*);   // 0x000000014147A010
float sub_000000014147A1D0(Object_14147A1D0*);   // 0x000000014147A1D0
void* sub_000000014147C650(void*);   // 0x000000014147C650
void* sub_000000014147C830(void*);   // 0x000000014147C830
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142FA47E0(Object_142FA47E0*, void*, int);   // 0x0000000142FA47E0
void* bcGetBaseName(void*);   // 0x000000014378F040

// 0x000000014146B420
void sub_000000014146B420(Object_14146B420_2* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014106F6E0((Object_14106F6E0*)sub_0000000142B78350());
    Object_14146B420 tLocal5;
    if (sub_0000000141479E30(pLocal1))
    {
        int nLocal2 = sub_000000014147A010((Object_14147A010*)pLocal1);
        float fLocal3 = sub_000000014147A1D0((Object_14147A1D0*)pLocal1);
        int nLocal4 = nLocal2 + 1;
        if (nLocal4 >= 6)
        {
            nLocal4 = 0;
        }
        sub_0000000142FA47E0((Object_142FA47E0*)pLocal1, &tLocal5, nLocal2);
        Object_14146B420_1 tLocal6;
        sub_0000000142FA47E0((Object_142FA47E0*)pLocal1, &tLocal6, nLocal4);
        void* pLocal7 = sub_00000001410495D0(&tLocal5, 0) ? (void*)sub_000000014106F540(sub_000000014106B460(&tLocal5)) : (void*)g_0000000145ED1EA3;
        void* pLocal8 = sub_00000001410495D0(&tLocal6, 0) ? (void*)sub_000000014106F540(sub_000000014106B460(&tLocal6)) : (void*)g_0000000145ED1EA6;
        void* aLocal9[] = { (void*)"Dawn 1", (void*)"Dawn 2", (void*)"Day", (void*)"Dusk 1", (void*)"Dusk 2", (void*)"Night" };
        sub_00000001416D4C10(25, 150, (void*)"Current time: %s (%.2f %% to %s)", aLocal9[nLocal2], (double)(fLocal3 * 100.0f), aLocal9[nLocal4]);
        void* pLocal10 = bcGetBaseName(pLocal8);
        void* pLocal11 = bcGetBaseName(pLocal7);
        sub_00000001416D4C10(25, 160, (void*)"blending from %s to %s", pLocal11, pLocal10);
        ((SharedRef_141066CA0*)(&tLocal6))->SharedRef_141066CA0::~SharedRef_141066CA0();
        ((SharedRef_141066CA0*)(&tLocal5))->SharedRef_141066CA0::~SharedRef_141066CA0();
    }
    if (pArg1->n7A2)
    {
        Object_14146B420_6 tLocal17 = {};
        void* pLocal12 = g_000000014AAD6098;
        Object_14146B420_3* pLocal13 = (Object_14146B420_3*)sub_000000014147C650(pLocal12);
        void* pLocal14 = sub_000000014147C830(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_14146B420_3*)(&pLocal13->n10))
        {
            void* pLocal15 = pLocal13;
            tLocal5.f30 = 0.0f;
            tLocal5.f34 = 1.0f;
            tLocal5.f38 = 1.0f;
            Object_14146B420_4 tLocal16;
            tLocal16 = *(Object_14146B420_4*)(&tLocal5.f30);
            *(Object_14146B420_4*)(&tLocal5.n10) = tLocal16;
            sub_0000000141478460(&tLocal17, (Object_141478460*)pLocal15, &tLocal5.n10);
        }
        void* pLocal18 = g_000000014AAD60C8;
        Object_14146B420_7* pLocal19 = (Object_14146B420_7*)sub_000000014147C650(pLocal18);
        void* pLocal20 = sub_000000014147C830(pLocal18);
        for (; pLocal19 != pLocal20; pLocal19 = (Object_14146B420_7*)(&pLocal19->n10))
        {
            void* pLocal21 = pLocal19;
            tLocal5.f40 = 1.0f;
            tLocal5.f44 = 1.0f;
            tLocal5.f48 = 0.0f;
            Object_14146B420_4 tLocal22;
            tLocal22 = *(Object_14146B420_4*)(&tLocal5.f40);
            *(Object_14146B420_4*)(&tLocal5.n20) = tLocal22;
            sub_0000000141478460(&tLocal17, (Object_141478460*)pLocal21, &tLocal5.n20);
        }
    }
}
