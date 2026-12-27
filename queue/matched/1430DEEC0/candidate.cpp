// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C921E0;
struct Object_142C92340;
struct Object_142C92340_1;
struct Object_142C9EC40;
struct Object_142CC6960;
struct Object_142CC6960_1;
struct Object_142CC9120_1;
struct Object_1430C0D50_2;
struct Object_1430DEEC0;
struct Object_1430DEEC0_1;
struct Object_1430DEEC0_2;
struct Object_1430DEEC0_3;
struct Object_1430DEEC0_3;
struct Object_1430DEEC0_5;
struct Object_1430DEEC0_6;
struct Object_1430DEEC0_7;
struct Object_1430DEEC0_8;
struct Object_1430DEEC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1D7];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
    int n1E0;                           // 0x1E0
    char _unk0x1E4[0x1C4];
    unsigned char n3A8;                 // 0x3A8
    char _unk0x3A9[0x267];
    unsigned char n610;                 // 0x610
};
struct HeadN_20_30_40 { long long n[2]; };
struct TailN_20_30_40 { long long n[2]; };
struct BothN_20_30_40 : HeadN_20_30_40, TailN_20_30_40 {};
struct Object_1430DEEC0_1
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
    BothN_20_30_40 n20;                 // 0x20
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[4];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    int _unk0xA4;
    void* _unk0xA8[1];
};
struct Object_1430DEEC0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430DEEC0_3
{
    char _unk0x00[8];
    int _unk0x08;
};
struct Object_1430DEEC0_5
{
    char _unk0x00[272];
};
struct Object_1430DEEC0_6
{
    long long _unk0x00[2];
};
struct Object_1430DEEC0_7
{
    void* p00;                          // 0x00
};
struct Object_1430DEEC0_8
{
    long long _unk0x00[34];
};

int sub_0000000141023070(int, int);   // 0x0000000141023070
void* Defines_142B6D9E0(void*);   // 0x0000000142B6D9E0
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142C86BC0(void*, void*, void*);   // 0x0000000142C86BC0
void* Object_1407EE900(Object_142C921E0*);   // 0x0000000142C921E0
void* sub_0000000142C92310(void*);   // 0x0000000142C92310
void* sub_0000000142C92340(Object_142C92340*, Object_142C92340_1*);   // 0x0000000142C92340
void* sub_0000000142C98010(void*);   // 0x0000000142C98010
void sub_0000000142C9EC20(void*);   // 0x0000000142C9EC20
void sub_0000000142C9EC40(Object_142C9EC40*);   // 0x0000000142C9EC40
void* sub_0000000142CC5C60(void*);   // 0x0000000142CC5C60
void* sub_0000000142CC6960(Object_142CC6960*, void*, Object_142CC6960_1*);   // 0x0000000142CC6960
void* sub_0000000142CC9120(Object_142CC9120_1*, int, int, int);   // 0x0000000142CC9120
void* sub_0000000142D6C940(void*, int, void*);   // 0x0000000142D6C940
void* sub_00000001430C0D50(void*, void*, Object_1430DEEC0_3, int, int, unsigned char, unsigned char, void*, void*, void*);   // 0x00000001430C0D50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
namespace ComputeTask { 
void Create(void*, void*, void*);   // 0x00000001430D1210
// iblis: differs the types here are placeholders, and the code is the same
}

extern Object_1430DEEC0_3 g_0000000147CBDFA0;   // 0x0000000147CBDFA0

// 0x00000001430DEEC0
void* sub_00000001430DEEC0(Object_1430DEEC0* pArg1, Object_1430DEEC0_2* pArg2, int nArg3, int nArg4, int nArg5)
{
    sub_0000000142C98010(&pArg1->n00);
    Object_1407EE900((Object_142C921E0*)(&pArg1->n3A8));
    void* pLocal1 = pArg1;
    Object_1430DEEC0_1 tLocal3;
    void* pLocal2 = &tLocal3.n70;
    void* pLocal4 = sub_0000000142C86A90(pLocal2, 0);
    int nLocal5 = sub_0000000141023070(1, 2);
    int nLocal6 = sub_0000000141023070(1, 2);
    tLocal3.n98 = nArg3;
    tLocal3.n9C = nArg4;
    tLocal3.nA0 = nArg5;
    void* pLocal7 = pArg2->p10;
    sub_00000001430C0D50(pLocal1, pLocal7, *(Object_1430DEEC0_3*)(&tLocal3.n98), nLocal6, nLocal5, 8, 11, &tLocal3, (void*)"Atmosphere 3D Texture", pLocal4);
    Object_1430DEEC0_5 tLocal10 = {};
    void* pLocal9 = sub_0000000142C92310(&tLocal10);
    void* pLocal11 = &tLocal3.n50;
    *(Object_1430DEEC0_6*)(&tLocal3.n08) = *(Object_1430DEEC0_6*)Defines_142B6D9E0(pLocal11);
    *(Object_1430DEEC0_6*)(&tLocal3.n20) = *(Object_1430DEEC0_6*)(&tLocal3.n08);
    void* pLocal12 = sub_0000000142CC6960((Object_142CC6960*)pLocal9, (void*)"atmosphere_generate_c", (Object_142CC6960_1*)(&tLocal3.n20));
    int nLocal13 = pArg1->n1E0 / 16;
    int nLocal14 = pArg1->n1DC / 2;
    int nLocal15 = pArg1->n1D8 / 16;
    void* pLocal16 = sub_0000000142CC9120((Object_142CC9120_1*)pLocal12, nLocal15, nLocal14, nLocal13);
    void* pLocal17 = ((Object_1430DEEC0_7*)sub_0000000142CC5C60(&pArg1->n00))->p00;
    *(Object_1430DEEC0_6*)(&(TailN_20_30_40&)tLocal3.n20) = *(Object_1430DEEC0_6*)sub_0000000142C86BC0(&tLocal3.n60, &pLocal17, (void*)(&pLocal17 + 1));
    *(Object_1430DEEC0_6*)(&tLocal3.n40) = *(Object_1430DEEC0_6*)(&(TailN_20_30_40&)tLocal3.n20);
    Object_1430DEEC0_8 tLocal19;
    sub_0000000142C92340((Object_142C92340*)(&tLocal19), (Object_142C92340_1*)sub_0000000142D6C940(pLocal16, 12, &tLocal3.n40));
    sub_0000000142C9EC20(&tLocal10);
    void* pLocal20 = &pArg1->n3A8;
    ComputeTask::Create(pLocal20, (void*)"Atmosphere Generate", &tLocal19);
    *(Object_1430DEEC0_3*)(&pArg1->n610) = g_0000000147CBDFA0;
    sub_0000000142C9EC40((Object_142C9EC40*)(&tLocal19));
    return pArg1;
}
