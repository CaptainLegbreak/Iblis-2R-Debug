// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403837F0;
struct Object_140391BE0;
struct UNIT;

extern int g_0000000149968014;   // 0x0000000149968014
extern int g_0000000149DCE8EC;   // 0x0000000149DCE8EC
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0

// one object in the frame
struct Group_14058D400_2
{
    float fLocal2;
    float fLocal5;
};

// 0x000000014058D400
void sub_000000014058D400()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    Group_14058D400_2 tGroup2;

    sub_0000000140391BE0((UNIT*)pLocal1, (Object_140391BE0*)(&tGroup2.fLocal2));
    int nLocal3 = (int)tGroup2.fLocal2;
    int nLocal4 = (int)tGroup2.fLocal5;
    if (!(g_0000000149DCE8EC % 2))
    {
        nLocal3 += g_0000000149968014 * (g_0000000149DCE8EC - 1);
    }
    else
    {
        nLocal4 += g_0000000149968014 * (g_0000000149DCE8EC - 2);
    }
    int nLocal6 = 1;
    int nLocal7;
    UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal6)), pLocal1, nLocal3, nLocal4);
    g_0000000149DCE8EC = (g_0000000149DCE8EC + 1) % 4;
    g_0000000149968014 += 2;
}
