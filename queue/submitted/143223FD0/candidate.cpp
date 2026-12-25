// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143223FD0;
struct Object_143223FD0_1;
struct Object_143223FD0_2;
struct Object_143223FD0_3;
struct Object_143223FD0_4;
struct Object_143223FD0_5;
struct Object_143223FD0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_143223FD0
{
    Object_143223FD0_1 a00[1];
};
struct Object_143223FD0_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x28];
    unsigned short n44;                 // 0x44
    char _unk0x46[0xA];
    void* p50;                          // 0x50
    char _unk0x58[0x2C];
    unsigned short n84;                 // 0x84
    char _unk0x86[0xA];
    void* p90;                          // 0x90
    char _unk0x98[0x2C];
    unsigned short nC4;                 // 0xC4
    char _unk0xC6[0xA];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x8];
    void* pE0;                          // 0xE0
    char _unk0xE8[0x22D];
    unsigned char n315;                 // 0x315
};
struct Object_143223FD0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143223FD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143223FD0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs structs passed by value are written the way the compiler passes them

// one object in the frame
struct Group_143223FD0_18
{
    int nLocal18;
    int nLocal19;
};

// 0x0000000143223FD0
void sub_0000000143223FD0(Object_143223FD0_2* pArg1, Object_143223FD0* pArg2)
{
    unsigned short nLocal1 = pArg2->a00[0].n00;
    unsigned short nLocal2 = pArg2->a00[1].n00;
    unsigned short nLocal3 = pArg2->a00[2].n00;
    unsigned short nLocal4 = pArg2->a00[3].n00;
    unsigned short nLocal5 = pArg2->a00[4].n00;
    if ((unsigned int)nLocal4 >= (unsigned int)pArg1->n44 || (unsigned int)nLocal5 >= (unsigned int)pArg1->n44 || (unsigned int)nLocal2 >= (unsigned int)pArg1->n84 || (unsigned int)nLocal3 >= (unsigned int)pArg1->n84 || (unsigned int)nLocal1 >= (unsigned int)pArg1->nC4)
    {
        if (pArg1->n315)
        {
            pArg1->n18 = 134;
        }
        return;
    }
    int nLocal6 = ((Object_143223FD0_3*)pArg1->p50)[nLocal5].n00 - ((Object_143223FD0_3*)pArg1->p50)[nLocal4].n00;
    int nLocal7 = ((Object_143223FD0_3*)pArg1->p50)[nLocal5].n04 - ((Object_143223FD0_3*)pArg1->p50)[nLocal4].n04;
    int nLocal8 = ((Object_143223FD0_4*)pArg1->p90)[nLocal3].n00 - ((Object_143223FD0_4*)pArg1->p90)[nLocal2].n00;
    int nLocal9 = ((Object_143223FD0_4*)pArg1->p90)[nLocal3].n04 - ((Object_143223FD0_4*)pArg1->p90)[nLocal2].n04;
    int nLocal10 = ((Object_143223FD0_3*)pArg1->p50)[nLocal4].n00 - ((Object_143223FD0_4*)pArg1->p90)[nLocal2].n00;
    int nLocal11 = ((Object_143223FD0_3*)pArg1->p50)[nLocal4].n04 - ((Object_143223FD0_4*)pArg1->p90)[nLocal2].n04;
    int nLocal12 = sub_00000001431FB910(nLocal8, 0 - nLocal7, 64);
    int nLocal13 = nLocal12 + sub_00000001431FB910(nLocal9, nLocal6, 64);
    int nLocal14 = sub_00000001431FB910(nLocal8, nLocal6, 64);
    int nLocal15 = nLocal14 + sub_00000001431FB910(nLocal9, nLocal7, 64);
    if ((nLocal13 < 0 ? -nLocal13 : nLocal13) * 19 > (nLocal15 < 0 ? -nLocal15 : nLocal15))
    {
        int nLocal16 = sub_00000001431FB910(nLocal10, 0 - nLocal7, 64);
        int nLocal17 = nLocal16 + sub_00000001431FB910(nLocal11, nLocal6, 64);
        Group_143223FD0_18 tGroup18;
        tGroup18.nLocal18 = sub_00000001431FB910(nLocal17, nLocal8, nLocal13);
        tGroup18.nLocal19 = sub_00000001431FB910(nLocal17, nLocal9, nLocal13);
        ((Object_143223FD0_5*)pArg1->pD0)[nLocal1].n00 = ((Object_143223FD0_4*)pArg1->p90)[nLocal2].n00 + tGroup18.nLocal18;
        ((Object_143223FD0_5*)pArg1->pD0)[nLocal1].n04 = ((Object_143223FD0_4*)pArg1->p90)[nLocal2].n04 + tGroup18.nLocal19;
    }
    else
    {
        ((Object_143223FD0_5*)pArg1->pD0)[nLocal1].n00 = (((Object_143223FD0_4*)pArg1->p90)[nLocal2].n00 + ((Object_143223FD0_4*)pArg1->p90)[nLocal3].n00 + (((Object_143223FD0_3*)pArg1->p50)[nLocal4].n00 + ((Object_143223FD0_3*)pArg1->p50)[nLocal5].n00)) / 4;
        ((Object_143223FD0_5*)pArg1->pD0)[nLocal1].n04 = (((Object_143223FD0_4*)pArg1->p90)[nLocal2].n04 + ((Object_143223FD0_4*)pArg1->p90)[nLocal3].n04 + (((Object_143223FD0_3*)pArg1->p50)[nLocal4].n04 + ((Object_143223FD0_3*)pArg1->p50)[nLocal5].n04)) / 4;
    }
    ((unsigned char*)pArg1->pE0)[nLocal1] = (unsigned char)(((unsigned char*)pArg1->pE0)[nLocal1] | 24);
}
