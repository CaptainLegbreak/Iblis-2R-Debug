// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D6BA60;
struct Object_142D6C2B0;
struct sub_000000014033A950_Object;
struct Object_142D56D90;
struct Object_142D56D90_1;
struct Object_142D56D90_2;
struct Object_142D56D90_3;
struct Object_142D56D90_4;
struct Object_142D56D90
{
    long long _unk0x00[50];
};
struct Object_142D56D90_3
{
    long long _unk0x00[14];
};
struct Object_142D56D90_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0x50];
    unsigned int n90;                   // 0x90
    char _unk0x94[0xC];
    Object_142D56D90_3 aA0[1];
};
struct Object_142D56D90_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_142D56D90_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

extern Object_142D6BA60 g_000000014AFF2D10[];   // 0x000000014AFF2D10
extern char g_000000014B019998[];   // 0x000000014B019998
extern void* g_000000014B0199A8;   // 0x000000014B0199A8
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_0000000142D5A4C0(int, int);   // 0x0000000142D5A4C0
void sub_0000000142D6C2B0(Object_142D6C2B0*, int);   // 0x0000000142D6C2B0

// 0x0000000142D56D90
void sub_0000000142D56D90(Object_142D56D90_2* pArg1)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, g_000000014B019998);
    int nLocal2 = 0;
    for (; nLocal2 < 324; ++nLocal2)
    {
        Object_142D56D90_1* pLocal3 = (Object_142D56D90_1*)((Object_142D56D90*)g_000000014AFF2D10 + nLocal2);
        if (pLocal3->n20 && (sub_0000000142D5A4C0(pLocal3->n28, pArg1->n00) || sub_0000000142D5A4C0(pLocal3->n38, pArg1->n04) || sub_0000000142D5A4C0(pLocal3->n30, pArg1->n10) || sub_0000000142D5A4C0(pLocal3->n34, pArg1->n14) || sub_0000000142D5A4C0(pLocal3->n3C, pArg1->n08) || sub_0000000142D5A4C0(pLocal3->n3C, pArg1->n0C)))
        {
            sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal2);
            continue;
        }
        unsigned int nLocal4 = 0;
        for (; nLocal4 < pLocal3->n90; ++nLocal4)
        {
            Object_142D56D90_4* pLocal5 = (Object_142D56D90_4*)(&pLocal3->aA0[nLocal4]);
            if (sub_0000000142D5A4C0(pLocal5->n00, pArg1->n10) || sub_0000000142D5A4C0(pLocal5->n04, pArg1->n14) || sub_0000000142D5A4C0(pLocal5->n08, pArg1->n18))
            {
                sub_0000000142D6C2B0((Object_142D6C2B0*)g_000000014B0199A8, nLocal2);
                break;
            }
        }
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}
