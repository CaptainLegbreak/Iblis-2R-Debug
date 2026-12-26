// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C94E70;
struct Object_142C99DE0;
struct Object_142C99F50;
struct Object_142E77330;
struct Object_143033530;
struct Object_143038910;
struct Object_14304A460;
struct Object_14304A460_1;
struct Object_14305FE30;
struct Object_143061E30;
struct Object_143061F90;
struct Object_143061F90_1;
struct Object_143062020;
struct Object_143062020_1;
struct Object_143062060;
struct Object_143068CA0;
struct Object_143041060;
struct Object_143041060_1;
struct Object_143041060_2;
struct Object_143041060_3;
struct Object_143041060_4;
struct Object_143041060_5;
struct Object_143041060_6;
struct Object_143041060_7;
struct Object_143041060_6;
struct Object_143041060_6;
struct Object_143041060_6;
struct Object_143041060_6;
struct Object_143041060_6;
struct Object_143041060_6;
struct Object_143041060_14;
struct Object_143041060_15;
struct Object_143041060_16;
struct Object_143041060_17;
struct Object_143041060_18;
struct Object_143041060_19;
struct Object_143041060
{
    long long _unk0x00[18];
};
struct Object_143041060_1
{
    void* _unk0x00[2];
};
struct Object_143041060_2
{
    void* _unk0x00[3];
};
struct Object_143041060_3
{
    void* _unk0x00[3];
};
struct Object_143041060_4
{
    void* _unk0x00[2];
};
struct Object_143041060_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_143041060_6
{
    void* _unk0x00[2];
};
struct Object_143041060_7
{
    long long _unk0x00[2];
};
struct Object_143041060_14
{
    void* _unk0x00[2];
};
struct Object_143041060_15
{
    void* _unk0x00[5];
};
struct Object_143041060_16
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[2];
};
struct Object_143041060_17
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143041060_18
{
    long long _unk0x00[2];
};
struct Object_143041060_19
{
    void* _unk0x00[2];
};

struct Array_1407D2E40
{
    ~Array_1407D2E40();   // 0x000000014305A350
    void* _unk0x00[1];
};
struct SharedRef_1407E4300
{
    ~SharedRef_1407E4300();   // 0x0000000142B6E9B0
    void* _unk0x00[1];
};
extern char g_0000000149A81100[];   // 0x0000000149A81100
extern void* g_000000014B0284D0;   // 0x000000014B0284D0
void* sub_0000000142B56DF0(void*);   // 0x0000000142B56DF0
void* sub_0000000142B58060(void*);   // 0x0000000142B58060
void* sub_0000000142B63A00();   // 0x0000000142B63A00
namespace ShaderManager { 
void LoadShader(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142B63F90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_0000000142B6D9E0(void*);   // 0x0000000142B6D9E0
void* sub_0000000142B6DD10(void*, void*);   // 0x0000000142B6DD10
void sub_0000000142C86D20(void*, void*, void*);   // 0x0000000142C86D20
void* sub_0000000142C94E70(Object_142C94E70*, int, int);   // 0x0000000142C94E70
void* sub_0000000142C99DE0(Object_142C99DE0*);   // 0x0000000142C99DE0
void* sub_0000000142C99F50(Object_142C99F50*);   // 0x0000000142C99F50
void sub_0000000142E77330(Object_142E77330*);   // 0x0000000142E77330
bool sub_0000000143033530(Object_143033530*, Object_143068CA0*, void*);   // 0x0000000143033530
bool sub_0000000143038910(Object_143038910*, void*, unsigned char);   // 0x0000000143038910
void* sub_000000014304A460(Object_14304A460*, Object_14304A460_1*);   // 0x000000014304A460
void* sub_0000000143057170(void*, void*, void*);   // 0x0000000143057170
void* sub_0000000143057B20(void*);   // 0x0000000143057B20
void sub_0000000143058E50(void*);   // 0x0000000143058E50
void sub_000000014305A7D0(void*);   // 0x000000014305A7D0
void* sub_000000014305FE30(Object_14305FE30*, void*);   // 0x000000014305FE30
void* sub_0000000143061E30(Object_143061E30*, void*, void*);   // 0x0000000143061E30
void* sub_0000000143061F90(Object_143061F90*, Object_143061F90_1*);   // 0x0000000143061F90
void* sub_0000000143062020(Object_143062020*, Object_143062020_1*);   // 0x0000000143062020
void* sub_0000000143062060(Object_143062060*, int, void*);   // 0x0000000143062060
void* sub_000000014315E020();   // 0x000000014315E020
namespace Material { 
void Create_14315E0B0(void*, void*, void*, void*);   // 0x000000014315E0B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}

// one object in the frame
struct Group_143041060_4
{
    Object_143041060_2 tLocal4;
    Object_143041060_3 tLocal5;
};

struct Frame_143041060_1
{
    Object_143041060_17 tLocal20;
    void* pLocal3;
    void* pLocal8;
    void* pLocal21;
    void* pLocal24;
    void* pLocal23;
    void* pLocal27;
    void* pLocal26;
    void* pLocal25;
    void* pLocal29;
    void* pLocal30;
    void* pLocal32;
    Object_143041060_14 tLocal16;
    Object_143041060_16 tLocal19;
};

// 0x0000000143041060
void* sub_0000000143041060(void* pArg1)
{
    Frame_143041060_1 tFrame1;
    Object_143041060 tLocal1;
    sub_0000000143057B20(&tLocal1);
    Object_143041060_1 tLocal2;
    sub_000000014304A460((Object_14304A460*)(&tLocal2), (Object_14304A460_1*)g_0000000149A81100);
    if (!sub_0000000143033530((Object_143033530*)pArg1, (Object_143068CA0*)(&tLocal2), &tLocal1))
    {
        tFrame1.pLocal3 = 0;
        ((Array_1407D2E40*)(&tLocal1))->Array_1407D2E40::~Array_1407D2E40();
        return tFrame1.pLocal3;
    }
    Group_143041060_4 tGroup4;

    sub_0000000142C94E70((Object_142C94E70*)(&tGroup4.tLocal4), 12, 0);
    sub_0000000142C94E70((Object_142C94E70*)(&tGroup4.tLocal5), 17, 0);
    Object_143041060_4 tLocal6;
    Object_143041060_5 tLocal7;
    sub_0000000142C86D20(&tLocal6, &tGroup4.tLocal4, (void*)(&tGroup4 + 1));
    tFrame1.pLocal8 = sub_0000000142B63A00();
    Object_143041060_6 tLocal10;
    Object_143041060_7 tLocal9;
    tLocal10 = *(Object_143041060_6*)sub_0000000142B6D9E0(&tLocal9);
    Object_143041060_6 tLocal11;
    tLocal11 = tLocal10;
    Object_143041060_6 tLocal12;
    tLocal12 = *(Object_143041060_6*)(&tLocal6);
    Object_143041060_6 tLocal13;
    tLocal13 = tLocal12;
    Object_143041060_6 tLocal14;
    tLocal14 = tLocal11;
    Object_143041060_6 tLocal15;
    tLocal15 = tLocal13;
    ShaderManager::LoadShader(tFrame1.pLocal8, &tFrame1.tLocal16, (void*)"models_v", &tLocal15, (void*)"models_unlit_p", &tLocal14, 0, 0);
    unsigned char nLocal17 = (unsigned char)sub_0000000143038910((Object_143038910*)pArg1, (void*)"IsDoubleSided", 0);
    Object_143041060_15 tLocal18;
    sub_0000000143058E50(&tLocal18);
    sub_0000000142C99DE0((Object_142C99DE0*)(&tFrame1.tLocal19));
    tFrame1.tLocal19.n01 = nLocal17 ? (unsigned char)0 : (unsigned char)2;
    sub_0000000142C99F50((Object_142C99F50*)(&tFrame1.tLocal20));
    sub_0000000142E77330((Object_142E77330*)(&tFrame1.tLocal20));
    Object_143041060_18 tLocal22;
    tFrame1.pLocal21 = &tLocal22;
    tFrame1.pLocal23 = sub_0000000143061E30((Object_143061E30*)(&tLocal18), (void*)1, sub_0000000142B6DD10(tFrame1.pLocal21, &tFrame1.tLocal16));
    tFrame1.pLocal24 = g_000000014B0284D0;
    tFrame1.pLocal25 = sub_000000014305FE30((Object_14305FE30*)tFrame1.pLocal23, tFrame1.pLocal24);
    tFrame1.pLocal26 = sub_0000000142B56DF0(&tLocal1);
    tFrame1.pLocal27 = sub_0000000142B58060(&tLocal1);
    Object_143041060_19 tLocal28;
    sub_0000000143057170(&tLocal28, tFrame1.pLocal26, tFrame1.pLocal27);
    tFrame1.pLocal29 = sub_0000000143062060((Object_143062060*)tFrame1.pLocal25, 10, &tLocal28);
    tFrame1.pLocal30 = sub_0000000143062020((Object_143062020*)tFrame1.pLocal29, (Object_143062020_1*)(&tFrame1.tLocal20));
    sub_0000000143061F90((Object_143061F90*)tFrame1.pLocal30, (Object_143061F90_1*)(&tFrame1.tLocal19));
    void* pLocal31 = sub_000000014315E020();
    Material::Create_14315E0B0(pLocal31, (void*)"UnlitMaterial", &tLocal1, &tLocal18);
    tFrame1.pLocal32 = pLocal31;
    sub_000000014305A7D0(&tLocal18);
    ((SharedRef_1407E4300*)(&tFrame1.tLocal16))->SharedRef_1407E4300::~SharedRef_1407E4300();
    ((Array_1407D2E40*)(&tLocal1))->Array_1407D2E40::~Array_1407D2E40();
    return tFrame1.pLocal32;
}
