// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B9F0;
struct ROOM;
struct UNIT;
struct Object_1403F4100;
struct Object_1403F4100
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0

// 0x00000001403F4100
void sub_00000001403F4100()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal2 = UnitGetRoom((UNIT*)pLocal1);
    Object_1403F4100 tLocal3;
    sub_000000014090B9F0((Object_14090B9F0*)pLocal2, &tLocal3);
    int nLocal4 = tLocal3.n00;
    int nLocal5 = tLocal3.n04;
    int nLocal6 = tLocal3.n00 + tLocal3.n08;
    int nLocal7 = tLocal3.n04;
    sub_00000001409D1500(&nLocal4, &nLocal5);
    sub_00000001409D1500(&nLocal6, &nLocal7);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
    nLocal6 = tLocal3.n00;
    nLocal7 = tLocal3.n04 + tLocal3.n0C;
    sub_00000001409D1500(&nLocal6, &nLocal7);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
    nLocal4 = tLocal3.n00 + tLocal3.n08;
    nLocal5 = tLocal3.n04 + tLocal3.n0C;
    sub_00000001409D1500(&nLocal4, &nLocal5);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
    nLocal6 = tLocal3.n00 + tLocal3.n08;
    nLocal7 = tLocal3.n04;
    sub_00000001409D1500(&nLocal6, &nLocal7);
    sub_0000000141002FA0(nLocal4 - g_0000000149D35D80, nLocal5 - g_0000000149D35D84, nLocal6 - g_0000000149D35D80, nLocal7 - g_0000000149D35D84, 255, 255);
}
