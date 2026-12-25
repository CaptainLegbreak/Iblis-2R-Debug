// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048DD40;
struct Object_14048DD40_1;
struct Object_14048DD40_2;
struct Object_14048DD40
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14048DD40_1
{
    long long _unk0x00[2];
};
struct Object_14048DD40_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
void sub_000000014048E1E0(int*);   // 0x000000014048E1E0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0

// 0x000000014048DD40
void VIEW_SetViewRects(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        return;
    }
    Object_14048DD40_2* pLocal1 = (Object_14048DD40_2*)pArg1;
    Object_14048DD40 tLocal2;
    tLocal2.n08 = nArg2;
    tLocal2.n0C = nArg3;
    tLocal2.n10 = nArg4;
    tLocal2.n14 = nArg5;
    *(Object_14048DD40_1*)(&pLocal1->n04) = *(Object_14048DD40_1*)(&tLocal2.n08);
    tLocal2.n00 = sub_00000001416CC9D0();
    tLocal2.n18 = -80;
    tLocal2.n1C = -80;
    tLocal2.n20 = g_00000001499557E0 + 80;
    tLocal2.n24 = g_00000001499557E4 - g_00000001499557F0;
    *(Object_14048DD40_1*)(&pLocal1->n14) = *(Object_14048DD40_1*)(&tLocal2.n18);
    if (tLocal2.n00)
    {
        pLocal1->n18 -= 30;
        pLocal1->n14 -= 45;
        pLocal1->n1C += 30;
    }
    sub_000000014048E1E0((int*)pArg1);
}
