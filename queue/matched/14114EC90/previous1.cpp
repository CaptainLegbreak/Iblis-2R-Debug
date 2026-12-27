// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411544D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14114EC90;
struct Object_14114EC90_1;
struct Object_14114EC90_2;
struct Object_14114EC90_3;
struct Object_14114EC90_4;
struct Object_14114EC90_4;
struct Object_14114EC90_6;
struct Object_14114EC90
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14114EC90_1
{
    char _unk0x00[0x15A];
    unsigned char n15A;                 // 0x15A
    unsigned char n15B;                 // 0x15B
    unsigned char n15C;                 // 0x15C
    char _unk0x15D[0x55];
    unsigned char n1B2;                 // 0x1B2
};
struct Object_14114EC90_2
{
    float f00;                          // 0x00
};
struct Object_14114EC90_3
{
    void* _unk0x00[2];
};
struct Object_14114EC90_4
{
    void* _unk0x00[2];
};
struct Object_14114EC90_6
{
    void* _unk0x00[2];
};

extern char g_000000014AA56BC0[];   // 0x000000014AA56BC0
extern char g_000000014AA56CA0[];   // 0x000000014AA56CA0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
int sub_0000000140571070(int);   // 0x0000000140571070
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
int sub_0000000140AF4AB0(UNIT*, void*);   // 0x0000000140AF4AB0
void sub_00000001411544D0(void*, void*, Object_1411544D0*);   // 0x00000001411544D0
void sub_00000001411545C0(void*, void*, float);   // 0x00000001411545C0
void* sub_00000001412B1F80(void*, void*);   // 0x00000001412B1F80
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50

// 0x000000014114EC90
void sub_000000014114EC90(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg3 || !pArg4)
    {
        sub_00000001412C7B50(pArg2);
        return;
    }
    Object_14114EC90 tLocal1;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 1.0f;
    tLocal1.f08 = 1.0f;
    tLocal1.f0C = 1.0f;
    float fLocal2 = 0.0500000007f;
    unsigned int nLocal3 = UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 752);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg4);
    if (nLocal3 < (unsigned int)sub_0000000140571070(DataTablesGetNumMissileStats(nLocal4)))
    {
        Object_14114EC90_1* pLocal5 = (Object_14114EC90_1*)sub_00000001403A81B0(nLocal4, nLocal3);
        if (pLocal5)
        {
            float fLocal6 = 1.0f;
            float fLocal7 = 0.0f;
            float fLocal8 = (float)pLocal5->n15A / 255.0f;
            tLocal1.f00 = ((Object_14114EC90_2*)sub_00000001404ED230(&fLocal8, &fLocal7, &fLocal6))->f00;
            float fLocal9 = 1.0f;
            float fLocal10 = 0.0f;
            float fLocal11 = (float)pLocal5->n15B / 255.0f;
            tLocal1.f04 = ((Object_14114EC90_2*)sub_00000001404ED230(&fLocal11, &fLocal10, &fLocal9))->f00;
            float fLocal12 = 1.0f;
            float fLocal13 = 0.0f;
            float fLocal14 = (float)pLocal5->n15C / 255.0f;
            tLocal1.f08 = ((Object_14114EC90_2*)sub_00000001404ED230(&fLocal14, &fLocal13, &fLocal12))->f00;
            tLocal1.f0C = 1.0f;
            int nLocal15;
            if (sub_0000000140AF4A70(pArg4))
            {
                nLocal15 = sub_0000000140AF4AB0((UNIT*)pArg4, sub_000000014039A770((UNIT*)pArg4));
            }
            else
            {
                nLocal15 = pLocal5->n1B2;
            }
        }
    }
    Object_14114EC90_3 tLocal17;
    void* pLocal16 = &tLocal17;
    Object_14114EC90_4 tLocal18;
    tLocal18 = *(Object_14114EC90_4*)(&tLocal1);
    sub_00000001411544D0(sub_00000001412B1F80(pLocal16, pArg2), g_000000014AA56BC0, (Object_1411544D0*)(&tLocal18));
    Object_14114EC90_6 tLocal20;
    void* pLocal19 = &tLocal20;
    sub_00000001411545C0(sub_00000001412B1F80(pLocal19, pArg2), g_000000014AA56CA0, fLocal2);
    sub_00000001412C7B50(pArg2);
}
