// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B9400;
struct Object_1444CF870;
struct Object_1444FA330;
struct Object_1444FA360;
struct Object_1444EC880;
struct Object_1444EC880_1;
struct Object_1444EC880_2;
struct Object_1444EC880_3;
struct Object_1444EC880_4;
struct Object_1444EC880
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x48B7];
    int n2D6C8;                         // 0x2D6C8
    int n2D6CC;                         // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;               // 0xB1E28
    char _unk0xB1E29[0xB];
    int nB1E34;                         // 0xB1E34
    char _unk0xB1E38[0x7C];
    int nB1EB4;                         // 0xB1EB4
    char _unk0xB1EB8[0x4F0];
    void* pB23A8;                       // 0xB23A8
    char _unk0xB23B0[0x9B0];
    unsigned char nB2D60;               // 0xB2D60
};
struct Object_1444EC880_1
{
    char _unk0x00[0x338];
    int n338;                           // 0x338
    char _unk0x33C[0x20];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0x8];
    int n370;                           // 0x370
    char _unk0x374[0xD74];
    unsigned char n10E8;                // 0x10E8
    char _unk0x10E9[0x3443];
    int n452C;                          // 0x452C
    char _unk0x4530[0x4];
    int n4534;                          // 0x4534
};
struct Object_1444EC880_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_1444EC880_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1444EC880_4
{
    long long _unk0x00[5];
};

void vpx_reset_mmx_state();   // 0x00000001401FA900
extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001443B93A0(void*);   // 0x00000001443B93A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001443B9400(Object_1443B9400*, int, int);   // 0x00000001443B9400
void sub_00000001443B9480(void*, int, int, unsigned int);   // 0x00000001443B9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001444CF870(Object_1444CF870*, int, int, double, int);   // 0x00000001444CF870
int sub_00000001444ECAC0(void*);   // 0x00000001444ECAC0
int sub_00000001444ECB10(int, int);   // 0x00000001444ECB10
void sub_00000001444FA330(Object_1444FA330*);   // 0x00000001444FA330
void sub_00000001444FA360(Object_1444FA360*);   // 0x00000001444FA360
void sub_00000001444FA390(void*, int, int);   // 0x00000001444FA390
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1444EC880_4 g_0000000148A49680[];   // 0x0000000148A49680

// 0x00000001444EC880
void sub_00000001444EC880(Object_1444EC880* pArg1)
{
    Object_1444EC880_1* pLocal1 = (Object_1444EC880_1*)(&pArg1->n28E10);
    Object_1444EC880_2* pLocal2 = (Object_1444EC880_2*)(&pLocal1->n10E8);
    vpx_reset_mmx_state();
    if (sub_00000001444ECAC0(pLocal1) || pLocal1->n4534 || pArg1->n2D6CC || pArg1->nB2D60 || (pArg1->n2D6C8 && !pArg1->nB1EB4))
    {
        int nLocal3 = sub_00000001444ECB10(pLocal1->n370, pLocal1->n452C);
        memset(pArg1->pB23A8, 3, (long long)(pLocal1->n35C * pLocal1->n364));
        sub_00000001443B93A0(pLocal2);
        if (pArg1->nB1E34 < 256)
        {
            sub_00000001444FA360((Object_1444FA360*)pLocal2);
            return;
        }
        sub_00000001444FA330((Object_1444FA330*)pLocal2);
        pLocal2->n03 = 0;
        sub_00000001444FA390(pLocal2, 3, 0);
        int nLocal4 = 0;
        for (; nLocal4 < 5; ++nLocal4)
        {
            if (nLocal4 == 3)
            {
                continue;
            }
            unsigned int nLocal5 = sub_00000001444CF870((Object_1444CF870*)(&((Object_1444EC880_3*)(&pArg1->nB1E28))->n00), pLocal1->n338, pLocal1->n370, ((double*)(g_0000000148A49680 + nLocal3))[nLocal4], pLocal1->n452C);
            if (pLocal1->n370 && !(pLocal1->n370 + nLocal5))
            {
                nLocal5 = -pLocal1->n370 + 1;
            }
            if ((int)(pLocal1->n370 + nLocal5) > 0)
            {
                sub_00000001443B9400((Object_1443B9400*)pLocal2, nLocal4, 0);
                sub_00000001443B9480(pLocal2, nLocal4, 0, nLocal5);
            }
        }
    }
}
