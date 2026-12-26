// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140357790_1;
struct Object_1403916E0_1;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_14040D670;
struct Object_14040E7A0_1;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140413190;
struct Object_140413190_1;
struct Object_140413190_2;
struct Object_140413190_3;
struct Object_140413190_4;
struct Object_140413190
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
    double f30;                         // 0x30
    float f38;                          // 0x38
};
struct Object_140413190_1
{
    long long _unk0x00[2];
};
struct Object_140413190_2
{
    int n00;                            // 0x00
};
struct Object_140413190_3
{
    float f00;                          // 0x00
};
struct Object_140413190_4
{
    void* _unk0x00[2];
};

extern char g_0000000149D3D4C0[];   // 0x0000000149D3D4C0
extern float g_0000000149D3D4C4;   // 0x0000000149D3D4C4
extern long long g_0000000149D3D4D0;   // 0x0000000149D3D4D0
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001403F3090();   // 0x00000001403F3090
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_000000014041CDC0(Object_14041CDC0_1*, Object_14041CDC0_2*);   // 0x000000014041CDC0
void* sub_000000014041CF60(Object_14041CF60_1*, Object_14041CF60_2*);   // 0x000000014041CF60
void* sub_000000014041E130(void*);   // 0x000000014041E130
void* sub_000000014041E3D0(void*);   // 0x000000014041E3D0
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
float sub_00000001404200A0(float);   // 0x00000001404200A0

struct Frame_140413190_1
{
    int nLocal1;
    int nLocal2;
    void* pLocal15;
};

// 0x0000000140413190
void* sub_0000000140413190(Object_140413190* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Frame_140413190_1 tFrame1;
    sub_000000014041BE00(&pArg1->n00);
    *(Object_140413190_1*)(&pArg1->n18) = *(Object_140413190_1*)pArg2;
    pArg1->p28 = pArg3;
    tFrame1.nLocal1 = 8;
    tFrame1.nLocal2 = 16;
    float fLocal3 = (float)((Object_140413190_2*)sub_00000001403BE3A0(&tFrame1.nLocal1, &tFrame1.nLocal2))->n00;
    float fLocal4 = 1.0f / fLocal3;
    float fLocal5 = sub_00000001404200A0(fArg4 * fLocal3) / fLocal3;
    fArg4 = ((Object_140413190_3*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal4), (Object_1403BE340*)(&fLocal5)))->f00;
    void* pLocal6 = sub_000000014040E7A0((Object_14040E7A0_1*)g_0000000149D3D4C0, fArg4);
    *(void**)&pArg1->f30 = pLocal6;
    float fLocal7 = *(float*)((char*)pArg1 + 52) / g_0000000149D3D4C4;
    float fLocal8 = *(float*)((char*)pArg1 + 48) / *(float*)g_0000000149D3D4C0;
    pArg1->f38 = ((Object_140413190_3*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal8), (Object_1403BE340*)(&fLocal7)))->f00;
    void* pLocal9 = sub_00000001403F3090();
    void* pLocal10 = sub_0000000140357790((Object_140357790_1*)(&pLocal9), 10);
    void* pLocal11 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal10), (Object_1403576C0_2*)(&g_0000000149D3D4D0));
    pArg1->p10 = pLocal11;
    void* pLocal13;
    void* pLocal12 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014041E630((Object_14041E630_1*)pArg2, (Object_14041E630*)(&pLocal13)));
    void* pLocal14 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal12), (Object_14041CF60_2*)(&pArg1->f30));
    tFrame1.pLocal15 = sub_000000014041E130(&pLocal14);
    void* pLocal17;
    void* pLocal16 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014041E630((Object_14041E630_1*)pArg2, (Object_14041E630*)(&pLocal17)));
    void* pLocal19;
    void* pLocal18 = sub_0000000140357670((Object_140357670_1*)(&pArg3), (Object_140357670_2*)sub_000000014041E570((Object_14041E570_1*)pArg2, (Object_14041E570*)(&pLocal19)));
    void* pLocal20 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal18));
    void* pLocal21 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal20), (Object_14041CF60_2*)(&pLocal16));
    void* pLocal22 = sub_00000001403916E0((Object_1403916E0_1*)(&tFrame1.pLocal15));
    void* pLocal23 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pLocal22), (Object_14041CDC0_2*)(&pLocal21));
    void* pLocal24 = sub_000000014041E3D0(&pLocal23);
    void* pLocal25 = sub_0000000140357670((Object_140357670_1*)(&pArg1->p10), (Object_140357670_2*)(&pLocal24));
    Object_140413190_4 tLocal26;
    sub_000000014040D670((Object_14040D670*)(&tLocal26), pLocal25, tFrame1.pLocal15);
    *(Object_140413190_1*)pArg1 = *(Object_140413190_1*)(&tLocal26);
    return pArg1;
}
