// iblis: std:c++17


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C94E70;
#include <initializer_list>
struct Texture_1431000D0;
struct Object_142C99E50;
struct Object_142CC2F00;
struct Object_142E812A0;
struct Object_1430DF820;
struct Object_1430DF820_1;
struct Object_1430DFE60;
struct Object_1430DFE60_1;
struct Object_1430DFFC0;
struct Object_1430DFFC0_1;
struct Object_1430E0200;
struct Object_1430E02B0;
struct Object_1430E0880;
struct Object_1430E0A30;
struct Object_143103A70;
struct Object_143103C10_1;
struct Object_143103C10_2;
struct Object_143103C10_3;
struct Object_143104F70;
struct Object_1431000D0;
struct Object_1431000D0_1;
struct Object_1431000D0_2;
struct Object_1431000D0_3;
struct Object_1431000D0_4;
struct Object_1431000D0_5;
struct Object_1431000D0_5;
struct Object_1431000D0_5;
struct Object_1431000D0_5;
struct Object_1431000D0_9;
struct Object_1431000D0_10;
struct Object_1431000D0_11;
struct Object_1431000D0_12;
struct Object_1431000D0_13;
struct Object_1431000D0_14;
struct Object_1431000D0_15;
struct Object_1431000D0_16;
struct Object_1431000D0_5;
struct Object_1431000D0_5;
struct Object_1431000D0_5;
struct Object_1431000D0_20;
struct Object_1431000D0_21;
struct Object_1431000D0_22;
struct Object_1431000D0_23;
struct Object_1431000D0_24;
struct Object_1431000D0_5;
struct Object_1431000D0_5;
struct Object_1431000D0_5;
struct Object_1431000D0
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
};
struct ShaderDefine
{
    ShaderDefine(int, int);   // 0x0000000142C94E70
    int id;
    const char* name;
    int value;
};
typedef std::initializer_list<ShaderDefine> ShaderDefines;
struct Texture_1431000D0
{
    void* p00;
};
typedef std::initializer_list<Texture_1431000D0> Textures;
struct Derived_1431000D0 : Textures
{
};
struct Table_1431000D0
{
    Textures t;
};
struct ShaderPtr_142B6DD10
{
    ShaderPtr_142B6DD10(void*);   // 0x0000000142B6DD10
    ShaderPtr_142B6DD10(const ShaderPtr_142B6DD10&);
    void* p00;
    void* p08;
};
struct LambdaA1
{
    LambdaA1(void*, void*, void*, void*);   // 0x0000000143103C10
    // iblis: differs a constructor
    void* a00[3];
};
struct LambdaB1
{
    LambdaB1(void*, void*, void*, void*);   // 0x0000000143103D20
    // iblis: differs a constructor
    void* a00[3];
};
struct LambdaA2
{
    LambdaA2(void*, void*, void*, void*);   // 0x0000000143103DC0
    // iblis: differs a constructor
    void* a00[3];
};
struct LambdaB2
{
    LambdaB2(void*, void*, void*, void*);   // 0x0000000143103CB0
    // iblis: differs a constructor
    void* a00[3];
};
struct FunctionA_1431000D0
{
    FunctionA_1431000D0(LambdaA1);   // 0x0000000143101D70
    FunctionA_1431000D0(LambdaA2);   // 0x00000001431020D0
    ~FunctionA_1431000D0();   // 0x0000000142C9CA00
    char a00[32]; void* p20;
};
struct FunctionB_1431000D0
{
    FunctionB_1431000D0(LambdaB1);   // 0x0000000143101FB0
    FunctionB_1431000D0(LambdaB2);   // 0x0000000143101E90
    ~FunctionB_1431000D0();   // 0x0000000142C9C940
    char a00[32]; void* p20;
};
struct Pass_1431000D0
{
    Pass_1431000D0* sub_00000001430DFE60(void*, ShaderPtr_142B6DD10);   // 0x00000001430DFE60
    Pass_1431000D0* sub_00000001430DFFC0(void*, ShaderPtr_142B6DD10);   // 0x00000001430DFFC0
    Pass_1431000D0* sub_00000001430DF820(void*, int, void*, Textures);   // 0x00000001430DF820
    Pass_1431000D0* sub_00000001430E0200(const FunctionA_1431000D0&);   // 0x00000001430E0200
    Pass_1431000D0* sub_00000001430E02B0(const FunctionB_1431000D0&);   // 0x00000001430E02B0
};
struct Callback_1431000D0
{
    Callback_1431000D0(decltype(nullptr));   // 0x0000000142E7ECD0
    // iblis: differs a constructor
    ~Callback_1431000D0();   // 0x0000000142C9C9A0
    char a00[32]; void* p20;
};
struct Graph_1431000D0
{
    Pass_1431000D0* sub_0000000143103A70(void*, void*, void*, void*);   // 0x0000000143103A70
    // iblis: differs a member
    void sub_00000001430E0880(const char*, const Callback_1431000D0&, const Callback_1431000D0&);   // 0x00000001430E0880
    // iblis: differs a member
    unsigned char n00;
};
struct Object_1431000D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    Graph_1431000D0 tGraph;             // 0x38
    char _unk0x39[0x60F];
    unsigned char n648;                 // 0x648
    char _unk0x649[0xF];
    Object_1431000D0_13* p658;          // 0x658
    Object_1431000D0_12* p660;          // 0x660
    Object_1431000D0_11* p668;          // 0x668
    void* p670;                         // 0x670
    char _unk0x678[0x8];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x3AF];
    int nA30;                           // 0xA30
};
struct Object_1431000D0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x330];
    unsigned char n348;                 // 0x348
};
struct Object_1431000D0_3
{
    Object_1431000D0_3() = default; Object_1431000D0_3(int);
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    unsigned char n1F;                  // 0x1F
};
struct Entry_1431000D0
{
    Entry_1431000D0(int nType, int nValue);   // 0x0000000142C94E70
    // iblis: differs a constructor
    void* _unk0x00[3];
};
struct Object_1431000D0_4
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[3];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[1];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[1];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[1];
};
struct Object_1431000D0_5
{
    void* _unk0x00[2];
};
struct Object_1431000D0_9
{
    void* _unk0x00[2];
};
struct Blend_1431000D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_1431000D0_10
{
    void* p00;                          // 0x00
    char _unk0x08[0x1];
    unsigned char n09;                  // 0x09
    Blend_1431000D0 a0A[8];
    char _unk0x4A[0x16];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    char _unk0x63[0xD];
    int n70;                            // 0x70
    unsigned char a74[12];
    char _unk0x80[0x80];
};
struct Object_1431000D0_11
{
    Texture_1431000D0* At(int);   // 0x0000000143104F70
    // iblis: differs a member
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_1431000D0_12
{
    Texture_1431000D0* At(int);   // 0x0000000143104F70
    // iblis: differs a member
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_1431000D0_13
{
    Texture_1431000D0* At(int);   // 0x0000000143104F70
    // iblis: differs a member
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_1431000D0_14
{
    int n00;                            // 0x00
};
struct Object_1431000D0_15
{
    void* p00;                          // 0x00
};
struct Object_1431000D0_16
{
    char _unk0x00[0x118];
    void* p118;                         // 0x118
};
struct Object_1431000D0_20
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_1431000D0_21
{
    Object_1431000D0_21() = default;
    Object_1431000D0_21(int, int, int);
    void* _unk0x00[3];
};
struct Object_1431000D0_22
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
};
struct Object_1431000D0_23
{
    void* p00;                          // 0x00
};
struct Object_1431000D0_24
{
    long long _unk0x00[117];
};

struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[2];
};
struct ShaderManager
{
    SharedRef_1407E4300 LoadShader(const char*, ShaderDefines, const char*, ShaderDefines, void*, void*);   // 0x0000000142B63F90
};
struct Name_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* p00;
};
int sub_00000001419A2920(void*, void*, ...);   // 0x00000001419A2920
ShaderManager* sub_0000000142B63A00();   // 0x0000000142B63A00
// iblis: differs the type
void* sub_0000000142B6ECA0(void*, const SharedRef_1407E4300&);   // 0x0000000142B6ECA0
// iblis: differs a reference
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142C99E50(Object_142C99E50*);   // 0x0000000142C99E50
void* sub_0000000142CC2F00(Object_142CC2F00*);   // 0x0000000142CC2F00
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void sub_00000001430E0A30(Object_1430E0A30*, void*);   // 0x00000001430E0A30

// 0x00000001431000D0
void sub_00000001431000D0(Object_1431000D0_1* pArg1, Object_1431000D0_2* pArg2, Object_1431000D0_20* pArg3, void* pArg4)
{
    void* pTemp10 = &pArg1->tGraph;
    sub_00000001430E0A30((Object_1430E0A30*)pTemp10, &pArg2->n348);
    int nMode;
    nMode = 2;
    switch (pArg1->nA30)
    {
    case 1:
        nMode = 0;
        break;
    case 2:
        nMode = 1;
        break;
    default:
        nMode = 2;
    }
    sub_0000000142B6ECA0(&pArg1->n18, sub_0000000142B63A00()->LoadShader("transparent_upsample", { ShaderDefine(38, pArg1->p658 ? 0 : 1), ShaderDefine(43, nMode) }, "transparent_upsample", { ShaderDefine(38, pArg1->p658 ? 0 : 1), ShaderDefine(43, nMode) }, 0, 0));
    Object_1431000D0_10 tState;
    Object_1431000D0_10 tTonemap;
    Object_1431000D0_14 tPass;
    sub_0000000142C99E50((Object_142C99E50*)(&tState));
    tState.p00 = sub_0000000142CC2F00((Object_142CC2F00*)pArg3);
    tState.n61 = 0;
    tState.n60 = 0;
    tState.n62 = 7;
    tState.n09 = 1;
    tState.n70 = 2;
    tState.a74[0] = pArg1->p668->n1E4;
    tState.a74[1] = pArg1->p660->n1E4;
    Blend_1431000D0 tBlend0;
    tBlend0.n00 = 1;
    tBlend0.n01 = 1;
    tBlend0.n02 = 1;
    tBlend0.n03 = 0;
    tBlend0.n04 = 1;
    tBlend0.n05 = 1;
    tBlend0.n06 = 0;
    tBlend0.n07 = 15;
    tState.a0A[0] = tBlend0;
    Blend_1431000D0 tBlend1;
    tBlend1.n00 = 1;
    tBlend1.n01 = 0;
    tBlend1.n02 = 2;
    tBlend1.n03 = 0;
    tBlend1.n04 = 0;
    tBlend1.n05 = 4;
    tBlend1.n06 = 0;
    tBlend1.n07 = 15;
    tState.a0A[1] = tBlend1;
    if (pArg1->p658)
    {
        Blend_1431000D0 tBlend2;
        tBlend2.n00 = 1;
        tBlend2.n01 = 1;
        tBlend2.n02 = 1;
        tBlend2.n03 = 0;
        tBlend2.n04 = 1;
        tBlend2.n05 = 1;
        tBlend2.n06 = 0;
        tBlend2.n07 = 15;
        tState.a0A[2] = tBlend2;
        tState.n70 = 3;
        tState.a74[2] = pArg1->p658->n1E4;
    }
    sub_0000000142C99E50((Object_142C99E50*)(&tTonemap));
    tTonemap.p00 = sub_0000000142CC2F00((Object_142CC2F00*)pArg3);
    tTonemap.n61 = 0;
    tTonemap.n60 = 0;
    tTonemap.n62 = 7;
    tTonemap.n70 = 1;
    tTonemap.a74[0] = pArg1->p658 ? pArg1->p658->n1E4 : (unsigned char)41;
    Graph_1431000D0* pTemp20 = &pArg1->tGraph;
    pTemp20->sub_00000001430E0880("Upsample Transparency", nullptr, nullptr);
    *(Name_14101EE10*)((char*)&tState + 128) = (void*)"Upsample Transparency";
    unsigned int nLocal9 = 2;
    for (; nLocal9 > 0; --nLocal9)
    {
        tPass.n00 = nLocal9 - 1;
        unsigned int nLower = nLocal9 - 1;
        void* pLocal11;
        if (pArg1->p658)
        {
            void* pTemp28 = &pArg1->n680;
            pLocal11 = ((Object_1431000D0_15*)((Object_1431000D0_11*)pTemp28)->At(tPass.n00))->p00;
        }
        else
        {
            pLocal11 = ((Object_1431000D0_16*)sub_0000000142E812A0((Object_142E812A0*)sub_0000000142B78350()))->p118;
        }
        void* pTempA0 = pLocal11;
        char aLocal12[64];
        sub_00000001419A2920(aLocal12, (void*)"Additive Tonemap %d", nLocal9);
        if (pArg1->p658)
        {
            Pass_1431000D0* pPass1 = pArg1->tGraph.sub_0000000143103A70(aLocal12, &pArg1->n680, &pArg1->n648, &nLocal9)
                ->sub_00000001430DFE60(&tTonemap, ShaderPtr_142B6DD10(&pArg1->n28));
            pPass1->sub_00000001430DF820(pArg2->p10, 10, &pArg3->n260, Textures((const Textures&)Textures{ *pArg1->p658->At(nLocal9) }))
                ->sub_00000001430E0200(LambdaA1(&nLower, &tPass, &pArg4, pArg1))
                ->sub_00000001430E02B0(LambdaB1(&nLower, &tPass, &pArg4, pArg1));
        }
        sub_00000001419A2920(aLocal12, (void*)"Upsample %d->%d", nLocal9, nLower);
        Pass_1431000D0* pPass2 = pArg1->tGraph.sub_0000000143103A70(aLocal12, pArg1->p668, &pArg1->n648, &nLower)
            ->sub_00000001430DFFC0(&tState, ShaderPtr_142B6DD10(&pArg1->n18));
        pPass2->sub_00000001430DF820(pArg2->p10, 10, &pArg3->n260, Textures((const Textures&)Textures{ *(Texture_1431000D0*)sub_0000000142CC8F90((Object_1431000D0_24*)pArg1->p670 + nLocal9), *(Texture_1431000D0*)sub_0000000142CC8F90((Object_1431000D0_24*)pArg1->p670 + nLower), *pArg1->p668->At(nLocal9), *pArg1->p660->At(nLocal9), { pTempA0 } }))
            ->sub_00000001430E0200(LambdaA2(&nLocal9, &nLower, &pArg4, pArg1))
            ->sub_00000001430E02B0(LambdaB2(&nLocal9, &nLower, &pArg4, pArg1));
    }
}
