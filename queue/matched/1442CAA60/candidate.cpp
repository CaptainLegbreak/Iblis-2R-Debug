// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442AECE0;
struct Object_1442C1D20;
struct Object_1442C2300;
struct Object_1442C31D0;
struct Object_1442C3530;
struct Object_1442C35B0;
struct Object_1442C3870;
struct Object_1442C7050;
struct Object_1443B4A20;
struct Object_1443CE6C0;
struct Object_1442CAA60;
struct Object_1442CAA60_1;
struct Object_1442CAA60_2;
struct Object_1442CAA60_3;
struct Object_1442CAA60_4;
struct Object_1442CAA60_5;
struct Object_1442CAA60_6;
struct Object_1442CAA60
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
    char _unk0x271[0x4C37];
    void* p4EA8;                        // 0x4EA8
    void* p4EB0;                        // 0x4EB0
};
struct Object_1442CAA60_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x34B];
    int n34C;                           // 0x34C
    char _unk0x350[0x1C];
    int n36C;                           // 0x36C
    char _unk0x370[0xE4];
    unsigned char n454;                 // 0x454
    char _unk0x455[0xD0F];
    int n1164;                          // 0x1164
    void* p1168;                        // 0x1168
};
struct Object_1442CAA60_2
{
    long long _unk0x00[8];
};
struct Object_1442CAA60_3
{
    char _unk0x00[0x258];
    int n258;                           // 0x258
};
struct Object_1442CAA60_6
{
    char _unk0x00[0x3];
};
struct Object_1442CAA60_4
{
    char _unk0x00[0x7E];
    Object_1442CAA60_6 a7E[609];
    char _unk0x7A1[0x2];
    unsigned char n7A3;                 // 0x7A3
    char _unk0x7A4[0xE];
    unsigned char n7B2;                 // 0x7B2
};
struct Object_1442CAA60_5
{
    char _unk0x00[0x9];
};

extern char g_0000000149CAB3D0[];   // 0x0000000149CAB3D0
void sub_00000001442AECE0(Object_1442AECE0*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C1D20(Object_1442C1D20*);   // 0x00000001442C1D20
int sub_00000001442C2300(Object_1442C2300*);   // 0x00000001442C2300
void sub_00000001442C31D0(Object_1442C31D0*);   // 0x00000001442C31D0
int sub_00000001442C33A0(void*);   // 0x00000001442C33A0
void sub_00000001442C33F0(void*, void*);   // 0x00000001442C33F0
void sub_00000001442C3530(Object_1442C3530*, void*);   // 0x00000001442C3530
void sub_00000001442C35B0(Object_1442C35B0*, void*);   // 0x00000001442C35B0
int sub_00000001442C3630(void*, void*);   // 0x00000001442C3630
void sub_00000001442C36B0(void*, void*);   // 0x00000001442C36B0
void sub_00000001442C3870(Object_1442C3870*, int, void*);   // 0x00000001442C3870
void sub_00000001442C7050(Object_1442C7050*, int, void*);   // 0x00000001442C7050
int sub_00000001443B4A20(Object_1443B4A20*, long long, long long, void*, void*);   // 0x00000001443B4A20
void sub_00000001443CE6C0(void*, Object_1443CE6C0*);   // 0x00000001443CE6C0

// 0x00000001442CAA60
int sub_00000001442CAA60(Object_1442CAA60* pArg1, long long nArg2, long long nArg3)
{
    Object_1442CAA60_1* pLocal1 = (Object_1442CAA60_1*)(&pArg1->n270);
    Object_1442CAA60_3* pLocal2 = (Object_1442CAA60_3*)pArg1;
    Object_1442CAA60_4* pLocal3 = (Object_1442CAA60_4*)pLocal1->p1168;
    Object_1442CAA60_2 tLocal4;
    if (sub_00000001443B4A20((Object_1443B4A20*)(&tLocal4), nArg2, nArg3, pArg1->p4EA8, pArg1->p4EB0))
    {
        sub_00000001442AECE0((Object_1442AECE0*)(&pLocal1->n00), 2, g_0000000149CAB3D0);
    }
    pLocal1->n36C = pLocal2->n258 ? 0 : sub_00000001442C33A0(&tLocal4);
    if (pLocal1->n36C == 4)
    {
        sub_00000001442C33F0(&pLocal3->n7A3, &tLocal4);
    }
    sub_00000001442C7050((Object_1442C7050*)pLocal3, pLocal1->n36C, &tLocal4);
    int nLocal5 = 0;
    for (; nLocal5 < 3; ++nLocal5)
    {
        sub_00000001443CE6C0(&tLocal4, (Object_1443CE6C0*)((char*)pLocal3 + nLocal5 + 1967));
    }
    if (!sub_00000001442C2300((Object_1442C2300*)pLocal1))
    {
        void* pLocal6 = &pLocal3->n7B2;
        sub_00000001442C35B0((Object_1442C35B0*)pLocal3, &tLocal4);
        if (pLocal1->n454 == 4)
        {
            sub_00000001442C3530((Object_1442C3530*)pLocal3, &tLocal4);
        }
        int nLocal7 = 0;
        for (; nLocal7 < 4; ++nLocal7)
        {
            sub_00000001443CE6C0(&tLocal4, (Object_1443CE6C0*)((char*)pLocal3 + nLocal7 + 1931));
        }
        pLocal1->n1164 = sub_00000001442C3630(pLocal1, &tLocal4);
        if (pLocal1->n1164)
        {
            sub_00000001442C31D0((Object_1442C31D0*)pLocal1);
        }
        sub_00000001442C36B0(pLocal1, &tLocal4);
        int nLocal8 = 0;
        for (; nLocal8 < 4; ++nLocal8)
        {
            nLocal7 = 0;
            for (; nLocal7 < 9; ++nLocal7)
            {
                sub_00000001443CE6C0(&tLocal4, (Object_1443CE6C0*)((char*)(&((Object_1442CAA60_5*)pLocal3)[nLocal8]) + nLocal7));
            }
        }
        nLocal8 = 0;
        for (; nLocal8 < 16; ++nLocal8)
        {
            nLocal7 = 0;
            for (; nLocal7 < 3; ++nLocal7)
            {
                sub_00000001443CE6C0(&tLocal4, (Object_1443CE6C0*)((char*)(&pLocal3->a7E[nLocal8]) + nLocal7));
            }
        }
        sub_00000001442C3870((Object_1442C3870*)pLocal6, pLocal1->n34C, &tLocal4);
    }
    return sub_00000001442C1D20((Object_1442C1D20*)(&tLocal4));
}
