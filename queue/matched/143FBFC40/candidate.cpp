// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_143FBFC40;
struct Object_143FBFC40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Class_143FC2B30
{
    void* _unk0x00[3];
    void* operator[](void*);   // 0x0000000143FC2B30
};
struct Owner_143FBFC40
{
    Class_143FC2B30 tList;              // 0x00
};

int sub_00000001403487C0();   // 0x00000001403487C0
int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670

// 0x0000000143FBFC40
bool sub_0000000143FBFC40(Owner_143FBFC40* pArg1, Object_143FBFC40* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg5; ++nLocal1)
    {
        int nLocal4;
        if (sub_000000014041E520(pArg2) < sub_000000014041E610((Object_14041E610*)pArg1->tList[(void*)(long long)nLocal1]) - nArg6 && (sub_000000014041E610((Object_14041E610*)pArg2) >= sub_000000014041E520(pArg1->tList[(void*)(long long)nLocal1]) + nArg6))
        {
            nLocal4 = 1;
        }
        else
        {
            nLocal4 = 0;
        }
        unsigned char nLocal5 = *(unsigned char*)((char*)&nLocal4 + 0);
        int nLocal8;
        if (sub_000000014041E670(pArg2) < sub_000000014041E4B0((Object_14041E4B0*)pArg1->tList[(void*)(long long)nLocal1]) - nArg6 && (sub_000000014041E4B0((Object_14041E4B0*)pArg2) >= sub_000000014041E670(pArg1->tList[(void*)(long long)nLocal1]) + nArg6))
        {
            nLocal8 = 1;
        }
        else
        {
            nLocal8 = 0;
        }
        unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
        if (nLocal5 && nLocal9)
        {
            if (nArg3 > 8)
            {
                int nLocal10 = sub_000000014041E610((Object_14041E610*)pArg2);
                int nLocal13;
                if (!((nLocal10 - sub_000000014041E520(pArg2)) / 2) || sub_000000014041E520(pArg2) < nArg4)
                {
                    int nLocal12 = sub_000000014041E610((Object_14041E610*)pArg1->tList[(void*)(long long)nLocal1]);
                    nLocal13 = nLocal12 - sub_000000014041E520(pArg2) + 1;
                }
                else
                {
                    int nLocal15 = sub_000000014041E520(pArg1->tList[(void*)(long long)nLocal1]);
                    nLocal13 = nLocal15 - sub_000000014041E610((Object_14041E610*)pArg2) - 1;
                }
                pArg2->n00 += nLocal13;
            }
            else
            {
                int nLocal16 = sub_000000014041E4B0((Object_14041E4B0*)pArg2);
                int nLocal19;
                if (!((nLocal16 - sub_000000014041E670(pArg2)) / 2) || sub_000000014041E670(pArg2) > sub_00000001403487C0() - 49)
                {
                    int nLocal18 = sub_000000014041E4B0((Object_14041E4B0*)pArg1->tList[(void*)(long long)nLocal1]);
                    nLocal19 = nLocal18 - sub_000000014041E670(pArg2) + nArg7;
                }
                else
                {
                    int nLocal21 = sub_000000014041E670(pArg1->tList[(void*)(long long)nLocal1]);
                    nLocal19 = nLocal21 - sub_000000014041E4B0((Object_14041E4B0*)pArg2) - nArg7;
                }
                pArg2->n04 += nLocal19;
            }
            return false;
        }
    }
    return true;
}
