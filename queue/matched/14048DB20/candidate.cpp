// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_140711A60;
struct Object_14048DB20;
struct Object_14048DB20_1;
struct Object_14048DB20_2;
struct Object_14048DB20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14048DB20_1
{
    long long _unk0x00[2];
};
struct Object_14048DB20_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x2B];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Interface_14048DB20
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

extern unsigned int g_0000000149D59E24;   // 0x0000000149D59E24
extern char g_0000000149D59E88[];   // 0x0000000149D59E88
// iblis: differs only its bytes are used here
extern char g_0000000149D59E90[];   // 0x0000000149D59E90
extern char g_0000000149D59E98[];   // 0x0000000149D59E98
void sub_000000014048E1E0(int*);   // 0x000000014048E1E0
bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
bool sub_0000000140490EE0(void*);   // 0x0000000140490EE0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000140491170(void*);   // 0x0000000140491170
void sub_0000000140711A60(Object_140711A60*);   // 0x0000000140711A60
void sub_00000001407143E0();   // 0x00000001407143E0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014048DB20
void* sub_000000014048DB20()
{
    sub_0000000140490EE0(g_0000000149D59E88) || (_wassert(L"sgpGouraudTblX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 248), 0);
    sub_0000000140490EA0(g_0000000149D59E90) || (_wassert(L"sgpGouraudTblY", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 249), 0);
    sub_0000000140490EA0(g_0000000149D59E98) || (_wassert(L"sgpGouraudTblXVal", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp", 250), 0);
    void* pLocal2 = bc::AllocatorInstance();
    Object_14048DB20_2* pLocal1 = (Object_14048DB20_2*)((Interface_14048DB20*)pLocal2)->vf1(0x17778, 16);
    Object_14048DB20 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n0C = 0;
    *(Object_14048DB20_1*)(&pLocal1->n04) = *(Object_14048DB20_1*)(&tLocal3);
    pLocal1->n00 = 0;
    pLocal1->p30 = sub_0000000140491170(g_0000000149D59E88);
    pLocal1->p38 = sub_0000000140491150(g_0000000149D59E90);
    pLocal1->p40 = sub_0000000140491150(g_0000000149D59E98);
    sub_00000001407143E0();
    sub_0000000140711A60((Object_140711A60*)pLocal1);
    sub_000000014048E1E0((int*)pLocal1);
    g_0000000149D59E24 = 0;
    return pLocal1;
}
