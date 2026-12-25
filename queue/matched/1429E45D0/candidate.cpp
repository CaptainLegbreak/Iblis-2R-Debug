// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E45D0;
struct Object_1429E45D0_1;
struct Object_1429E45D0;
struct Object_1429E45D0_3;
struct Object_1429E45D0_4;
struct Object_1429E45D0_5;
struct Object_1429E45D0
{
    int _unk0x00[5];
};
struct Object_1429E45D0_1
{
    int _unk0x00[5];
};
struct Object_1429E45D0_3
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_1429E45D0_4
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_1429E45D0_5
{
    int _unk0x00[5];
};


// 0x00000001429E45D0
void sub_00000001429E45D0(void* pArg1, int nArg2)
{
    int nLocal1 = 1;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        Object_1429E45D0 tLocal2;
        tLocal2 = *(Object_1429E45D0*)((Object_1429E45D0_1*)pArg1 + nLocal1);
        Object_1429E45D0_4* pLocal3 = (Object_1429E45D0_4*)(&tLocal2);
        int nLocal4 = nLocal1;
        while (nLocal4 > 0)
        {
            Object_1429E45D0_3* pLocal5 = (Object_1429E45D0_3*)(&((Object_1429E45D0_1*)pArg1)[nLocal4 - 1]);
            int nLocal6 = pLocal5->f04 > pLocal3->f04;
            if (!nLocal6)
            {
                break;
            }
            *(Object_1429E45D0*)((Object_1429E45D0_1*)pArg1 + nLocal4) = *(Object_1429E45D0*)((Object_1429E45D0_5*)((void*)(pArg1)) + (nLocal4 - 1));
            --nLocal4;
        }
        if (nLocal1 != nLocal4)
        {
            *(Object_1429E45D0*)((Object_1429E45D0_1*)pArg1 + nLocal4) = tLocal2;
        }
    }
}
