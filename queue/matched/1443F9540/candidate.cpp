// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443F9540;
struct Object_1443F9540_1;
struct Object_1443F9540_2;
struct Object_1443F9540_3;
struct Object_1443F9540_4;
struct Object_1443F9540_5;
struct Object_1443F9540_6;
struct Object_1443F9540_7;
struct Object_1443F9540_8;
struct Object_1443F9540_9;
struct Object_1443F9540_10;
struct Object_1443F9540_11;
struct Object_1443F9540_12;
struct Object_1443F9540_13;
struct Object_1443F9540_14;
struct Object_1443F9540_15;
struct Object_1443F9540_16;
struct Object_1443F9540_17;
struct Object_1443F9540_18;
struct Object_1443F9540_6
{
    long long _unk0x00[1728];
};
struct Object_1443F9540
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
    char _unk0x6151[0x787];
    Object_1443F9540_6 a68D8[1];
};
struct Object_1443F9540_1
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443F9540_2
{
    long long _unk0x00[1038];
};
struct Object_1443F9540_3
{
    long long _unk0x00[2];
};
struct Object_1443F9540_4
{
    char _unk0x00[0x2000];
    void* p2000;                        // 0x2000
    char _unk0x2008[0x8];
    void* p2010;                        // 0x2010
};
struct Object_1443F9540_5
{
    long long _unk0x00[864];
};
struct Object_1443F9540_7
{
    long long _unk0x00[432];
};
struct Object_1443F9540_8
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1443F9540_9
{
    long long _unk0x00[16];
};
struct Object_1443F9540_10
{
    long long _unk0x00[6];
};
struct Object_1443F9540_11
{
    long long _unk0x00[36];
};
struct Object_1443F9540_12
{
    long long _unk0x00[72];
};
struct Object_1443F9540_13
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1443F9540_14
{
    long long _unk0x00[6];
};
struct Object_1443F9540_15
{
    long long _unk0x00[36];
};
struct Object_1443F9540_16
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
};
struct Object_1443F9540_17
{
    long long _unk0x00[6];
};
struct Object_1443F9540_18
{
    long long _unk0x00[6];
};

extern char g_0000000148A413E0[];   // 0x0000000148A413E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int is_inter_block(void*);   // 0x00000001443F0C00
int sub_00000001443F0C80(int);   // 0x00000001443F0C80
bool sub_00000001443F0DD0(void*, void*);   // 0x00000001443F0DD0
int sub_00000001443F15A0(void*, void*, int);   // 0x00000001443F15A0
void* sub_00000001443F1720(int);   // 0x00000001443F1720
int sub_00000001443F1740(int, short*, int*);   // 0x00000001443F1740

extern unsigned char vp9_pt_energy_class[];   // 0x0000000148A2EA80
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001443F9540
int sub_00000001443F9540(Object_1443F9540* pArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8)
{
    Object_1443F9540_1* pLocal2 = (Object_1443F9540_1*)(&pArg1->n6150);
    Object_1443F9540_8* pLocal3 = (Object_1443F9540_8*)((long long*)pLocal2->p1A8)[0];
    Object_1443F9540_4* pLocal4 = (Object_1443F9540_4*)(&((Object_1443F9540_2*)pArg1)[nArg2]);
    int nLocal5 = sub_00000001443F0C80(nArg2);
    Object_1443F9540_13* pLocal6 = (Object_1443F9540_13*)(&((short*)((Object_1443F9540_3*)g_0000000148A413E0 + (nArg4)))[1]);
    int nLocal7 = ((unsigned short*)pLocal4->p2010)[nArg3];
    void* pLocal8 = (short*)pLocal4->p2000 + (nArg3 * 16);
    void* pLocal9 = (Object_1443F9540_5*)(&pArg1->a68D8[nArg4]) + nLocal5;
    Object_1443F9540_16* pLocal10 = (Object_1443F9540_16*)(&((Object_1443F9540_7*)pLocal9)[is_inter_block(pLocal3)]);
    void* pLocal11 = sub_00000001443F1720(8);
    (!nLocal5 ? pLocal3->n02 == nArg4 : sub_00000001443F0DD0(pLocal3, &((Object_1443F9540_9*)pLocal2)[nArg2]) == nArg4) || (_wassert(L"type == PLANE_TYPE_Y ? mi->tx_size == tx_size : get_uv_tx_size(mi, &xd->plane[plane]) == tx_size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_rdopt.c", 371), 0);
    int nLocal1;
    int nLocal12;
    if (!nLocal7)
    {
        nLocal1 = ((int*)((Object_1443F9540_10*)(&((Object_1443F9540_11*)(&((Object_1443F9540_12*)pLocal10)[0]))[0]) + nArg5))[11];
        nLocal12 = 0;
    }
    else
    {
        unsigned char aLocal16[1024];
        if (nArg8)
        {
            int nLocal13 = pLocal6->n00;
            pLocal6 = (Object_1443F9540_13*)(&pLocal6->n02);
            int nLocal14 = (short)((unsigned short*)pLocal8)[0];
            short nLocal15;
            nLocal1 = sub_00000001443F1740(nLocal14, &nLocal15, (int*)pLocal11);
            nLocal1 += ((int*)((Object_1443F9540_14*)(&((Object_1443F9540_15*)pLocal10)[0]) + nArg5))[(long long)nLocal15];
            aLocal16[0] = vp9_pt_energy_class[(long long)nLocal15];
            pLocal10 = (Object_1443F9540_16*)(&pLocal10->n240);
            nLocal12 = 1;
            for (; nLocal12 < nLocal7; ++nLocal12)
            {
                int nLocal17 = (short)((unsigned short*)pArg6)[nLocal12];
                nLocal14 = (short)((unsigned short*)pLocal8)[nLocal17];
                short nLocal18;
                nLocal1 += sub_00000001443F1740(nLocal14, &nLocal18, (int*)pLocal11);
                nLocal1 += ((int*)((Object_1443F9540_17*)(&((Object_1443F9540_15*)pLocal10)[!nLocal15]) + (!nLocal15)))[(long long)nLocal18];
                nLocal15 = nLocal18;
                --nLocal13;
                if (!nLocal13)
                {
                    nLocal13 = pLocal6->n00;
                    pLocal6 = (Object_1443F9540_13*)(&pLocal6->n02);
                    pLocal10 = (Object_1443F9540_16*)(&pLocal10->n240);
                }
            }
            if (nLocal13)
            {
                nLocal1 += ((int*)((Object_1443F9540_14*)(&((Object_1443F9540_15*)pLocal10)[0]) + (!nLocal15)))[11];
            }
        }
        else
        {
            int nLocal19 = pLocal6->n00;
            pLocal6 = (Object_1443F9540_13*)(&pLocal6->n02);
            int nLocal20 = (short)((unsigned short*)pLocal8)[0];
            short nLocal21;
            nLocal1 = sub_00000001443F1740(nLocal20, &nLocal21, (int*)pLocal11);
            nLocal1 += ((int*)((Object_1443F9540_14*)(&((Object_1443F9540_15*)pLocal10)[0]) + nArg5))[(long long)nLocal21];
            aLocal16[0] = vp9_pt_energy_class[(long long)nLocal21];
            pLocal10 = (Object_1443F9540_16*)(&pLocal10->n240);
            void* pLocal22 = &((Object_1443F9540_15*)pLocal10)[!nLocal21];
            nLocal12 = 1;
            for (; nLocal12 < nLocal7; ++nLocal12)
            {
                int nLocal23 = (short)((unsigned short*)pArg6)[nLocal12];
                nLocal20 = (short)((unsigned short*)pLocal8)[nLocal23];
                nLocal1 += sub_00000001443F1740(nLocal20, &nLocal21, (int*)pLocal11);
                nArg5 = sub_00000001443F15A0(pArg7, aLocal16, nLocal12);
                nLocal1 += ((int*)(&((Object_1443F9540_18*)pLocal22)[nArg5]))[(long long)nLocal21];
                aLocal16[nLocal23] = vp9_pt_energy_class[(long long)nLocal21];
                --nLocal19;
                if (!nLocal19)
                {
                    nLocal19 = pLocal6->n00;
                    pLocal6 = (Object_1443F9540_13*)(&pLocal6->n02);
                    pLocal10 = (Object_1443F9540_16*)(&pLocal10->n240);
                }
                pLocal22 = &((Object_1443F9540_15*)pLocal10)[!nLocal21];
            }
            if (nLocal19)
            {
                nArg5 = sub_00000001443F15A0(pArg7, aLocal16, nLocal12);
                nLocal1 += ((int*)((Object_1443F9540_14*)(&((Object_1443F9540_15*)pLocal10)[0]) + nArg5))[11];
            }
        }
    }
    return nLocal1;
}
