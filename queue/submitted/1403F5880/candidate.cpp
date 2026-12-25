// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;
struct Object_1403F5880;
struct Object_1403F5880_1;
struct Object_1403F5880
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1403F5880_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3E7F];
    int n3E80;                          // 0x3E80
    char _unk0x3E84[0x4];
    void* p3E88;                        // 0x3E88
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D35DA0[];   // 0x0000000149D35DA0
extern int g_0000000149D39C48;   // 0x0000000149D39C48
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int GameGetFrameCount();   // 0x00000001403690F0
int sub_000000014090D480(void*);   // 0x000000014090D480
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// one object in the frame
struct Group_1403F5880_4
{
    Object_1403F5880 tLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
};

// 0x00000001403F5880
void sub_00000001403F5880()
{
    g_0000000149D39C48 = 0;
    void* pLocal1;
    sub_00000001437905E0(&pLocal1);
    int nLocal2 = sub_0000000143791140(&pLocal1, (void*)"Record.dr1", 4, 0);
    if (!sub_000000014033AD30(&nLocal2))
    {
        sub_0000000143790650(&pLocal1);
        return;
    }
    Object_1403F5880_1* pLocal3 = (Object_1403F5880_1*)g_0000000149D35DA0;
    Group_1403F5880_4 tGroup4;

    tGroup4.tLocal4.n00 = 1;
    tGroup4.tLocal4.n04 = 1;
    while (pLocal3->p3E88)
    {
        ++tGroup4.tLocal4.n04;
        pLocal3 = (Object_1403F5880_1*)pLocal3->p3E88;
    }
    tGroup4.nLocal5 = (tGroup4.tLocal4.n04 - 1) * 500 + pLocal3->n3E80;
    tGroup4.nLocal6 = GameGetFrameCount();
    tGroup4.nLocal7 = sub_000000014090D480(gpGlobal_007A0634);
    int nLocal8 = 20;
    int nLocal10;
    int nLocal9 = sub_0000000143791970(&pLocal1, &nLocal8, 4, &nLocal10);
    int nLocal11 = sub_0000000143791970(&pLocal1, &tGroup4.tLocal4, 20, &nLocal10);
    pLocal3 = (Object_1403F5880_1*)g_0000000149D35DA0;
    while (pLocal3)
    {
        int nLocal12 = sub_0000000143791970(&pLocal1, &pLocal3->n00, (int)((long long)pLocal3->n3E80 * 32), &nLocal10);
        pLocal3 = (Object_1403F5880_1*)pLocal3->p3E88;
    }
    sub_0000000143790650(&pLocal1);
}
