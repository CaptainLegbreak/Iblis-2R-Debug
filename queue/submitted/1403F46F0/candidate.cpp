// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B810;
struct Object_14090B9F0;
struct Object_14090D790;
struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct Object_143EAE470;
struct Object_1403F46F0;
struct Object_1403F46F0_1;
struct Object_1403F46F0_2;
struct Object_1403F46F0_3;
struct Object_1403F46F0
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* _unk0x18[1];
};
struct Object_1403F46F0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_1403F46F0_2* p10;            // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x1C];
};
struct Object_1403F46F0_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1403F46F0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};

extern int g_0000000149D35D80;   // 0x0000000149D35D80
extern int g_0000000149D35D84;   // 0x0000000149D35D84
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001403F3860(int, int, unsigned char);   // 0x00000001403F3860
void* sub_000000014090B810(Object_14090B810*, int*);   // 0x000000014090B810
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void* sub_000000014090D790(Object_14090D790*);   // 0x000000014090D790
void sub_00000001409D14A0(Object_1409D14A0*, Object_1409D14A0_1*);   // 0x00000001409D14A0
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143EAE470(Object_143EAE470*);   // 0x0000000143EAE470

// 0x00000001403F46F0
void sub_00000001403F46F0(void* pArg1, int nArg2)
{
    int nLocal2;
    void* pLocal1 = sub_000000014090B810((Object_14090B810*)pArg1, &nLocal2);
    pLocal1 || !nLocal2 || (_wassert(L"ptWallTiles || !nWallTiles", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\scroll.cpp", 671), 0);
    Object_1403F46F0 tLocal3;
    sub_000000014090B9F0((Object_14090B9F0*)pArg1, &tLocal3);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)nLocal2; ++nLocal4)
    {
        if (!((Object_1403F46F0_1*)pLocal1)[nLocal4].p10)
        {
            continue;
        }
        int nLocal5 = (tLocal3.n10 + ((Object_1403F46F0_1*)pLocal1)[nLocal4].n08) * 5 + 3;
        int nLocal6 = (tLocal3.n14 + ((Object_1403F46F0_1*)pLocal1)[nLocal4].n0C) * 5 + 3;
        int nLocal7 = nLocal5;
        int nLocal8 = nLocal6;
        sub_00000001409D1500(&nLocal7, &nLocal8);
        if (((Object_1403F46F0_1*)pLocal1)[nLocal4].n28 == 15)
        {
            continue;
        }
        int nLocal9 = (unsigned int)(((Object_1403F46F0_1*)pLocal1)[nLocal4].n18 & 0x1C000) >> 14;
        if (nLocal9 != 1)
        {
            continue;
        }
        int nLocal10 = sub_0000000143EAE470((Object_143EAE470*)((Object_1403F46F0_1*)pLocal1)[nLocal4].p20);
        if (nLocal10 & 4)
        {
            sub_00000001403F3860(nLocal7 + 32, nLocal8, 120);
        }
        else
        {
            if (((Object_1403F46F0_1*)pLocal1)[nLocal4].n18 & 0x800)
            {
                sub_00000001403F3860(nLocal7 + 16, nLocal8 + 8, 120);
            }
            else
            {
                sub_00000001403F3860(nLocal7, nLocal8, 255);
            }
        }
        nLocal7 -= g_0000000149D35D80 + 7;
        nLocal8 -= g_0000000149D35D84;
        sub_00000001416D4C10(nLocal7, nLocal8, (void*)"%d", ((Object_1403F46F0_1*)pLocal1)[nLocal4].p10->n28);
    }
    if (pArg1 != UnitGetCenterRoom())
    {
        return;
    }
    Object_1403F46F0_3* pLocal11 = (Object_1403F46F0_3*)sub_000000014090D790((Object_14090D790*)pArg1);
    while (pLocal11)
    {
        int aLocal12[4];
        aLocal12[1] = pLocal11->n00;
        aLocal12[0] = aLocal12[1];
        aLocal12[3] = pLocal11->n08;
        aLocal12[2] = aLocal12[3];
        int aLocal13[4];
        aLocal13[2] = pLocal11->n04;
        aLocal13[0] = aLocal13[2];
        aLocal13[3] = pLocal11->n0C;
        aLocal13[1] = aLocal13[3];
        int nLocal14 = 0;
        for (; nLocal14 < 4; ++nLocal14)
        {
            sub_00000001409D14A0((Object_1409D14A0*)(&aLocal12[nLocal14]), (Object_1409D14A0_1*)(&aLocal13[nLocal14]));
            aLocal12[nLocal14] -= g_0000000149D35D80;
            aLocal13[nLocal14] -= g_0000000149D35D84;
        }
        if (pArg1 == UnitGetCenterRoom())
        {
            sub_0000000141002FA0(aLocal12[0], aLocal13[0], aLocal12[0], aLocal13[0] + 16, 120, 255);
            sub_0000000141002FA0(aLocal12[1], aLocal13[1], aLocal12[1] + 16, aLocal13[1], 120, 255);
            sub_0000000141002FA0(aLocal12[2], aLocal13[2], aLocal12[2] - 16, aLocal13[2], 120, 255);
            sub_0000000141002FA0(aLocal12[3], aLocal13[3], aLocal12[3], aLocal13[3] - 16, 120, 255);
        }
        sub_0000000141002FA0(aLocal12[0], aLocal13[0], aLocal12[1], aLocal13[1], 120, 255);
        sub_0000000141002FA0(aLocal12[0], aLocal13[0], aLocal12[2], aLocal13[2], 120, 255);
        sub_0000000141002FA0(aLocal12[1], aLocal13[1], aLocal12[3], aLocal13[3], 120, 255);
        sub_0000000141002FA0(aLocal12[2], aLocal13[2], aLocal12[3], aLocal13[3], 120, 255);
        pLocal11 = (Object_1403F46F0_3*)pLocal11->p30;
    }
}
