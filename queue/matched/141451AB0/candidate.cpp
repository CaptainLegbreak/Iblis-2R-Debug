// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403B1310;
struct Object_1404E5250;
struct Object_140534BF0_2;
struct Object_141078270;
struct Object_141078270_1;
struct Object_141078270_2;
struct Object_1413DF4F0;
struct Object_1414531F0;
struct Object_141456BA0;
struct Object_141456BA0_1;
struct Object_142E6E150;
struct Object_142E6E150_1;
struct Object_142E6E190;
struct Object_142E6E1D0;
struct Object_142E6E320;
struct Object_141451AB0;
struct Object_141451AB0_1;
struct Object_141451AB0_2;
struct Object_141451AB0_1;
struct Object_141451AB0_4;
struct Object_141451AB0_1;
struct Object_141451AB0_6;
struct Object_141451AB0_1;
struct Object_141451AB0_8;
struct Object_141451AB0_9;
struct Object_141451AB0_10;
struct Object_141451AB0_11;
struct Object_141451AB0_12;
struct Object_141451AB0_13;
struct Object_141451AB0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_141451AB0_1
{
    long long _unk0x00[2];
};
struct Object_141451AB0_2
{
    void* _unk0x00[2];
};
struct Object_141451AB0_4
{
    void* _unk0x00[2];
};
struct Object_141451AB0_6
{
    void* _unk0x00[2];
};
struct Object_141451AB0_8
{
    void* p00;                          // 0x00
};
struct Object_141451AB0_9
{
    void* p00;                          // 0x00
};
struct Object_141451AB0_10
{
    void* _unk0x00[3];
};
struct Object_141451AB0_11
{
    long long _unk0x00[5];
};
struct Object_141451AB0_12
{
    void* _unk0x00[3];
};
struct Object_141451AB0_13
{
    long long _unk0x00[5];
};

extern char g_0000000145ECBF01[];   // 0x0000000145ECBF01
void sub_00000001403B0030(void*);   // 0x00000001403B0030
void* sub_00000001403B1310(Object_1403B1310*);   // 0x00000001403B1310
void sub_00000001404E2CC0(void*);   // 0x00000001404E2CC0
void* sub_00000001404E5250(Object_1404E5250*);   // 0x00000001404E5250
void* sub_0000000140534BF0(Object_140534BF0_2*, void*, float);   // 0x0000000140534BF0
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void* sub_0000000141078270(Object_141078270*, Object_141078270_1*, Object_141078270_2*);   // 0x0000000141078270
int sub_00000001413DF4F0(Object_1413DF4F0*);   // 0x00000001413DF4F0
void sub_0000000141453190(void*, void*);   // 0x0000000141453190
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001414531F0(Object_1414531F0*, float*);   // 0x00000001414531F0
void sub_0000000141453ED0(void*, void*);   // 0x0000000141453ED0
void sub_0000000141453FE0(void*, void*);   // 0x0000000141453FE0
void* sub_00000001414555D0(void*, void*, void*, void*);   // 0x00000001414555D0
void* sub_0000000141455660(void*, void*, void*, void*);   // 0x0000000141455660
void sub_0000000141455A40(void*, int);   // 0x0000000141455A40
void sub_0000000141455A90(void*, int);   // 0x0000000141455A90
void* sub_0000000141455AE0(void*, int);   // 0x0000000141455AE0
void* sub_0000000141456BA0(Object_141456BA0*, Object_141456BA0_1*);   // 0x0000000141456BA0
void* sub_0000000141457BD0(void*, void*);   // 0x0000000141457BD0
void* sub_0000000141457CC0(void*, void*);   // 0x0000000141457CC0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void sub_0000000142B83830(void*, void*);   // 0x0000000142B83830
void* sub_0000000142E6DA70();   // 0x0000000142E6DA70
void sub_0000000142E6E150(Object_142E6E150*, Object_142E6E150_1*);   // 0x0000000142E6E150
void sub_0000000142E6E190(Object_142E6E190*, float);   // 0x0000000142E6E190
void sub_0000000142E6E1D0(Object_142E6E1D0*, int);   // 0x0000000142E6E1D0
void sub_0000000142E6E320(Object_142E6E320*, float, float);   // 0x0000000142E6E320
float sub_0000000142E6F0E0(float);   // 0x0000000142E6F0E0

extern char g_0000000145ECC138[];   // 0x0000000145ECC138

// 0x0000000141451AB0
void sub_0000000141451AB0(Object_141451AB0* pArg1)
{
    void* pLocal1 = sub_0000000142E6DA70();
    sub_0000000142E6E1D0((Object_142E6E1D0*)pLocal1, pArg1->n20 != 0);
    float fLocal2 = sub_0000000140535100(-135.0f);
    float fLocal3 = sub_0000000140535100(30.0f);
    Object_141451AB0_1 tLocal5;
    Object_141451AB0_2 tLocal4;
    tLocal5 = *(Object_141451AB0_1*)sub_0000000140534BF0((Object_140534BF0_2*)(&tLocal4), (void*)"", fLocal2);
    Object_141451AB0_1 tLocal7;
    Object_141451AB0_4 tLocal6;
    tLocal7 = *(Object_141451AB0_1*)sub_0000000140534BF0((Object_140534BF0_2*)(&tLocal6), g_0000000145ECC138, fLocal3);
    Object_141451AB0_6 tLocal8;
    Object_141451AB0_1 tLocal9;
    tLocal9 = *(Object_141451AB0_1*)sub_0000000141078270((Object_141078270*)(&tLocal8), (Object_141078270_1*)(&tLocal5), (Object_141078270_2*)(&tLocal7));
    sub_0000000142E6E150((Object_142E6E150*)pLocal1, (Object_142E6E150_1*)(&tLocal9));
    float fLocal10 = sub_0000000142E6F0E0(400.0f);
    sub_0000000142E6E190((Object_142E6E190*)pLocal1, fLocal10);
    sub_0000000142E6E320((Object_142E6E320*)pLocal1, 550.0f, 1060.0f);
    void* pLocal11 = sub_00000001416F7360(EntitySystem::GetInstance());
    pArg1->n08 = sub_00000001413DF4F0((Object_1413DF4F0*)pLocal11);
    sub_0000000141455A40(pLocal11, pArg1->n08);
    Object_141451AB0_8* pLocal12 = (Object_141451AB0_8*)sub_0000000141455AE0(pLocal11, pArg1->n08);
    pLocal12->p00 = pLocal1;
    void* pLocal13 = Renderer::GetInstance();
    sub_0000000142B83830(pLocal13, pLocal1);
    void* pLocal14 = sub_0000000142E6DA70();
    sub_0000000141456BA0((Object_141456BA0*)pLocal14, (Object_141456BA0_1*)pLocal1);
    int nLocal15 = sub_00000001413DF4F0((Object_1413DF4F0*)pLocal11);
    sub_0000000141455A90(pLocal11, nLocal15);
    Object_141451AB0_9* pLocal16 = (Object_141451AB0_9*)sub_0000000141455AE0(pLocal11, nLocal15);
    pLocal16->p00 = pLocal14;
    void* pLocal17 = sub_00000001403B1310((Object_1403B1310*)sub_0000000140A2E750());
    Object_141451AB0_10 tLocal19;
    void* pLocal18 = &tLocal19;
    void* pLocal20 = pArg1;
    void* pLocal21 = (void*)sub_0000000141453190;
    Object_141451AB0_11 tLocal22;
    sub_0000000141453FE0(&tLocal22, sub_0000000141455660(pLocal18, &pLocal21, &pLocal20, g_0000000145ECBF01));
    pArg1->p50 = sub_0000000141457CC0(pLocal17, &tLocal22);
    sub_00000001403B0030(&tLocal22);
    void* pLocal23 = sub_00000001404E5250((Object_1404E5250*)sub_0000000140A2E750());
    Object_141451AB0_12 tLocal25;
    void* pLocal24 = &tLocal25;
    void* pLocal26 = pArg1;
    void* pLocal27 = (void*)sub_00000001414531F0;
    Object_141451AB0_13 tLocal28;
    sub_0000000141453ED0(&tLocal28, sub_00000001414555D0(pLocal24, &pLocal27, &pLocal26, g_0000000145ECBF01));
    pArg1->p58 = sub_0000000141457BD0(pLocal23, &tLocal28);
    sub_00000001404E2CC0(&tLocal28);
}
