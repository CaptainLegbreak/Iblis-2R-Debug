// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140367E40;
struct UNIT;
struct Object_140367E40
{
    char _unk0x00[0x60];
};

extern int g_0000000149D2C15C;   // 0x0000000149D2C15C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
int sub_0000000140367FD0(int, void*);   // 0x0000000140367FD0
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void sub_0000000140386370(void*);   // 0x0000000140386370
void sub_000000014039CD70(int, void*);   // 0x000000014039CD70
void sub_000000014039CDC0(int);   // 0x000000014039CDC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051E310(void*, int);   // 0x000000014051E310
void sub_000000014051E4A0(void*, int);   // 0x000000014051E4A0
void ReadLocalContainers(void*, int, unsigned char);   // 0x00000001419CFD30
void* sub_00000001419D0F70();   // 0x00000001419D0F70

// 0x0000000140367E40
void sub_0000000140367E40(int nArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(g_0000000149D2C15C);
    sub_000000014039CDC0(g_0000000149D2C15C);
    void* pLocal2 = sub_000000014051D4C0();
    int nLocal3 = g_0000000149D2C15C;
    sub_000000014051E4A0(pLocal2, nLocal3);
    unsigned char nLocal4;
    void* pLocal5 = sub_0000000140335370(&nLocal4);
    void* pLocal6 = sub_0000000140367FA0(g_0000000149D2C15C);
    Object_140367E40 tLocal7;
    sub_0000000140384050(&tLocal7, pLocal6, pLocal5);
    g_0000000149D2C15C = nArg1;
    if (pLocal1)
        sub_000000014039CD70(g_0000000149D2C15C, pLocal1);
    else
        sub_000000014039CDC0(g_0000000149D2C15C);
    void* pLocal8 = sub_000000014051D4C0();
    int nLocal9 = g_0000000149D2C15C;
    sub_000000014051E310(pLocal8, nLocal9);
    void* pLocal10 = sub_000000014033DC20(&tLocal7);
    int nLocal11 = g_0000000149D2C15C;
    sub_0000000140367FD0(nLocal11, pLocal10);
    void* pLocal12 = sub_00000001419D0F70();
    int nLocal13 = g_0000000149D2C15C;
    ReadLocalContainers(pLocal12, nLocal13, 1);
    sub_0000000140386370(&tLocal7);
}
