// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Object_1405211E0_1;
struct Object_140521330;
struct Object_140521380;
struct Object_142A47E70;
struct UNIT;
struct Object_14051DCC0;
struct Object_14051DCC0_1;
struct Object_14051DCC0_2;
struct Object_14051DCC0
{
    void* _unk0x00[3];
};
struct Object_14051DCC0_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x5BF];
    int n1F10;                          // 0x1F10
};
struct Object_14051DCC0_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x70];
    unsigned char n8C;                  // 0x8C
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
extern char g_0000000145C23170[];   // 0x0000000145C23170
extern unsigned char g_0000000149965120;   // 0x0000000149965120
extern unsigned char g_0000000149965121;   // 0x0000000149965121
bool sub_0000000140336790();   // 0x0000000140336790
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140369110();   // 0x0000000140369110
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_0000000140452FF0();   // 0x0000000140452FF0
void* sub_00000001405211E0(Object_1405211E0_1*);   // 0x00000001405211E0
void sub_0000000140521330(Object_140521330*);   // 0x0000000140521330
void sub_0000000140521380(Object_140521380*);   // 0x0000000140521380
void sub_0000000140521920(void*);   // 0x0000000140521920
void sub_0000000140521AB0(void*);   // 0x0000000140521AB0
void sub_0000000140524F40(void*, int, int);   // 0x0000000140524F40
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70

namespace ControllerManager {
// 0x000000014051DCC0
void Update_14051DCC0(Object_14051DCC0_1* pArg1)
{
    Object_14051DCC0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C23170, 1);
    if (g_0000000149965120)
    {
        sub_0000000140521380((Object_140521380*)pArg1);
        sub_0000000140521920(pArg1);
    }
    if (g_0000000149965121)
    {
        sub_0000000140521AB0(pArg1);
    }
    int nLocal2 = sub_0000000140369110() - pArg1->n1F10;
    pArg1->n1F10 = sub_0000000140369110();
    int nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        if (sub_0000000140404390() || sub_00000001404032B0(3) || (!sub_0000000140336790() && !sub_0000000142A47E70((Object_142A47E70*)sub_0000000140452FF0())))
        {
            void* pLocal4 = &pArg1->n1950;
            Object_14051DCC0_2* pLocal5 = (Object_14051DCC0_2*)&((Array_1405319C0*)pLocal4)->operator[]((long long)nLocal3);
            sub_0000000140521330((Object_140521330*)pLocal5);
            pLocal5->n18 = -1;
            sub_00000001405211E0((Object_1405211E0_1*)(&pLocal5->n8C));
        }
        if (sub_000000014039CEC0(nLocal3))
        {
            sub_0000000140524F40(pArg1, nLocal3, nLocal2);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
