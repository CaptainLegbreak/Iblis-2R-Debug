// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14048DE90;
struct Object_14048E050;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_1404BEEC0;
struct Object_1404BEEC0_1;
struct Object_1404BEEC0_2;
struct Object_1404BEEC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
};
struct Object_1404BEEC0_1
{
    long long _unk0x00[2];
};
struct Object_1404BEEC0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
void sub_000000014048DE90(Object_14048DE90*, int*, int*, int*, int*);   // 0x000000014048DE90
void sub_000000014048E050(Object_14048E050*, int*, int*);   // 0x000000014048E050
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void sub_00000001409F7770(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770

// 0x00000001404BEEC0
bool NPCMENU_GetNpcDialogPos(Object_1404BEEC0_2* pArg1)
{
    if (sub_00000001404B9350())
    {
        sub_00000001409F7770((Object_1409F7770*)sub_00000001404B9350(), (Object_1409F7770_1*)pArg1);
        int nLocal1;
        int nLocal2;
        Object_1404BEEC0 tLocal3;
        sub_000000014048DE90((Object_14048DE90*)g_0000000149D2BAB0, &nLocal1, &nLocal2, (int*)(&tLocal3), &tLocal3.n04);
        int nLocal4;
        int nLocal5;
        sub_000000014048E050((Object_14048E050*)g_0000000149D2BAB0, &nLocal4, &nLocal5);
        tLocal3.n08 = nLocal4;
        tLocal3.n0C = nLocal5;
        tLocal3.n10 = nLocal4 + tLocal3.n00 - nLocal1;
        tLocal3.n14 = nLocal5 + tLocal3.n04 - nLocal2;
        *(Object_1404BEEC0_1*)(&tLocal3.n18) = *(Object_1404BEEC0_1*)(&tLocal3.n08);
        pArg1->n04 = -tLocal3.n1C + pArg1->n04 - 150;
        pArg1->n00 = -tLocal3.n18 + pArg1->n00;
        if (pArg1->n04 < 20)
        {
            pArg1->n04 = 20;
        }
        return true;
    }
    return false;
}
