// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444F5DD0;
struct Object_1444F5DD0_1;
struct Object_1444F5DD0_2;
struct Object_1444F5DD0_3;
struct Object_1444F5DD0_4;
struct Object_1444F5DD0
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444F5DD0_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444F5DD0_3
{
    char _unk0x00[0x21];
};
struct Object_1444F5DD0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    Object_1444F5DD0_3 a03[1];
};
struct Object_1444F5DD0_4
{
    char _unk0x00[0xB21C0];
    int nB21C0;                         // 0xB21C0
    char _unk0xB21C4[0x1CC];
    unsigned int nB2390;                // 0xB2390
};

extern char g_0000000148A30294[];   // 0x0000000148A30294
extern char g_000000014B894A40[];   // 0x000000014B894A40
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_00000001444F54D0(void*);   // 0x00000001444F54D0
int sub_00000001444F5530(int);   // 0x00000001444F5530
int sub_00000001444F5570(int);   // 0x00000001444F5570
int sub_00000001444F55B0(void*);   // 0x00000001444F55B0
void sub_00000001444F59E0(void*, void*, void*, void*);   // 0x00000001444F59E0
void sub_00000001444F61D0(void*, int, void*, int);   // 0x00000001444F61D0

// one object in the frame
struct Group_1444F5DD0_1
{
    short nLocal1;
    short nLocal2;
};

// 0x00000001444F5DD0
void sub_00000001444F5DD0(Object_1444F5DD0_4* pArg1, void* pArg2, Object_1444F5DD0* pArg3, Object_1444F5DD0_1* pArg4, Object_1444F5DD0_2* pArg5, int nArg6)
{
    Group_1444F5DD0_1 tGroup1;
    tGroup1.nLocal1 = (short)(pArg3->n00 - pArg4->n00);
    tGroup1.nLocal2 = (short)(pArg3->n02 - pArg4->n02);
    int nLocal3 = sub_00000001444F55B0(&tGroup1.nLocal1);
    nArg6 = nArg6 && sub_00000001444F54D0(pArg4);
    sub_00000001444F59E0(pArg2, g_0000000148A30294, &pArg5->n00, (void**)g_000000014B894A40 + nLocal3);
    if (sub_00000001444F5530(nLocal3))
    {
        sub_00000001444F61D0(pArg2, tGroup1.nLocal1, &pArg5->a03[0], nArg6);
    }
    if (sub_00000001444F5570(nLocal3))
    {
        sub_00000001444F61D0(pArg2, tGroup1.nLocal2, &pArg5->a03[1], nArg6);
    }
    if (pArg1->nB21C0)
    {
        unsigned int nLocal5 = (sub_0000000143AAECE0(pArg3->n00) > sub_0000000143AAECE0(pArg3->n02) ? sub_0000000143AAECE0(pArg3->n00) : sub_0000000143AAECE0(pArg3->n02)) >> 3;
        pArg1->nB2390 = nLocal5 > pArg1->nB2390 ? nLocal5 : pArg1->nB2390;
    }
}
