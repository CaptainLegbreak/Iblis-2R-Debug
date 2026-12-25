// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EAB6B0;
struct Object_143EAB6B0_1;
struct Object_143EAB6B0_2;
struct Object_1405FBF10;
struct Object_1405FBF10_1;
struct Object_1405FBF10_2;
struct Object_1405FBF10_3;
struct Object_1405FBF10_4;
struct Object_1405FBF10
{
    long long _unk0x00[2];
};
struct Object_1405FBF10_1
{
    long long _unk0x00[2];
};
struct Object_1405FBF10_2
{
    int n00;                            // 0x00
};
struct Object_1405FBF10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1405FBF10_4
{
    long long _unk0x00[2];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_000000014996E4B4;   // 0x000000014996E4B4
extern char g_000000014996E4B8[];   // 0x000000014996E4B8
extern char g_0000000149E81670[];   // 0x0000000149E81670
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_0000000143EAB6B0(Object_143EAB6B0*, Object_143EAB6B0_1*, Object_143EAB6B0_2*);   // 0x0000000143EAB6B0

// one object in the frame
struct Group_1405FBF10_17
{
    Object_1405FBF10_3 tLocal17;
    int nLocal18;
    int nLocal19;
};

// 0x00000001405FBF10
bool TEXT_PlaceHoverRect(void* pArg1, int nArg2)
{
    if (nArg2 >= 16)
    {
        return false;
    }
    if (!nArg2)
    {
        memcpy(&((Object_1405FBF10*)g_0000000149E81670)[0], pArg1, 16);
        return true;
    }
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        Object_1405FBF10_1 tLocal3;
        if (sub_0000000143EAB6B0((Object_143EAB6B0*)(&tLocal3), (Object_143EAB6B0_1*)((Object_1405FBF10*)g_0000000149E81670 + nLocal2), (Object_143EAB6B0_2*)pArg1))
        {
            nLocal1 = 1;
            break;
        }
    }
    if (nLocal1)
    {
        int nLocal4 = 400;
        int nLocal5 = 280;
        int nLocal6 = nLocal4;
        int nLocal7 = nLocal5;
        int nLocal8 = nLocal4 / 8;
        int nLocal9 = 1;
        int nLocal10 = ((Object_1405FBF10_2*)sub_00000001404AA3B0(&nLocal9, &nLocal8))->n00;
        int nLocal11 = nLocal5 / 8;
        int nLocal12 = 1;
        int nLocal13 = ((Object_1405FBF10_2*)sub_00000001404AA3B0(&nLocal12, &nLocal11))->n00;
        int nLocal14 = nLocal10;
        for (; nLocal14 < nLocal4; nLocal14 += nLocal10)
        {
            int nLocal15 = nLocal13;
            for (; nLocal15 < nLocal5; nLocal15 += nLocal13)
            {
                int nLocal16 = 0;
                for (; nLocal16 < g_000000014996E4B4; ++nLocal16)
                {
                    Group_1405FBF10_17 tGroup17;

                    memcpy(&tGroup17.tLocal17, pArg1, 16);
                    tGroup17.tLocal17.n00 += nLocal14 * ((int*)g_000000014996E4B8)[nLocal16];
                    tGroup17.nLocal18 = nLocal6 + tGroup17.tLocal17.n00;
                    tGroup17.tLocal17.n04 += nLocal15 * ((int*)g_000000014996E4B8)[nLocal16];
                    tGroup17.nLocal19 = tGroup17.tLocal17.n04 + nLocal7;
                    if (tGroup17.tLocal17.n00 < 0 || tGroup17.nLocal18 > g_00000001499557E0 || tGroup17.tLocal17.n04 < 0 || tGroup17.nLocal19 > g_00000001499557E4)
                    {
                        continue;
                    }
                    unsigned char nLocal20 = 0;
                    int nLocal21 = 0;
                    for (; nLocal21 < nArg2; ++nLocal21)
                    {
                        Object_1405FBF10_4 tLocal22;
                        if (sub_0000000143EAB6B0((Object_143EAB6B0*)(&tLocal22), (Object_143EAB6B0_1*)((Object_1405FBF10*)g_0000000149E81670 + nLocal21), (Object_143EAB6B0_2*)(&tGroup17.tLocal17)))
                        {
                            nLocal20 = 1;
                            continue;
                        }
                    }
                    if (!nLocal20)
                    {
                        memcpy((Object_1405FBF10*)g_0000000149E81670 + nArg2, &tGroup17.tLocal17, 16);
                        memcpy(pArg1, &tGroup17.tLocal17, 16);
                        return true;
                    }
                }
            }
        }
        return false;
    }
    else
    {
        memcpy((Object_1405FBF10*)g_0000000149E81670 + nArg2, pArg1, 16);
        return true;
    }
}
