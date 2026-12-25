// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143439D90;
struct Object_14343E780;
struct Object_143441BB0;
struct Object_143441BB0_1;
struct Object_143442300;
struct Object_14343A3D0;
struct Object_14343A3D0_1;
struct Object_14343A3D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
};
struct Object_14343A3D0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

extern char g_00000001481DBF08[];   // 0x00000001481DBF08
extern char g_00000001481DC018[];   // 0x00000001481DC018
void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
void sub_000000014343A670(void*, void*);   // 0x000000014343A670
bool sub_000000014343E780(Object_14343E780*, int*);   // 0x000000014343E780
void* sub_0000000143441BB0(Object_143441BB0*, Object_143441BB0_1*);   // 0x0000000143441BB0
char sub_0000000143442040(int);   // 0x0000000143442040
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014343A3D0
void* sub_000000014343A3D0(Object_14343A3D0* pArg1, Object_14343A3D0_1* pArg2)
{
    sub_0000000143441BB0((Object_143441BB0*)pArg1, (Object_143441BB0_1*)pArg2);
    pArg1->p00 = g_00000001481DBF08;
    pArg1->p08 = g_00000001481DC018;
    pArg1->n10 = 0;
    pArg1->n14 = (char)sub_0000000143442300((Object_143442300*)pArg2) ? pArg2->n10 : pArg2->n10 + 16;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->p38 = 0;
    pArg1->p40 = 0;
    pArg1->p48 = 0;
    pArg1->n50 = 0;
    int nLocal1 = 0;
    sub_000000014343E780((Object_14343E780*)pArg1, &nLocal1);
    if (sub_0000000143442040(nLocal1))
    {
    }
    else
    {
        pArg1->p18 = sub_000000014533DA20((void*)((long long)pArg1->n14 << 2));
        if (pArg1->p18)
        {
            sub_000000014343A670(pArg1, pArg2);
        }
        else
        {
            sub_0000000143439D90((Object_143439D90*)pArg1);
        }
    }
    return pArg1;
}
