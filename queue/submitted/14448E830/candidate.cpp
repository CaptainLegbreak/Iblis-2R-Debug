// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14448C1E0;
struct Object_14448E6F0;
struct Object_14448E830;
struct Object_14448E830_1;
struct Object_14448E830
{
    char _unk0x00[0x24EC0];
    void* p24EC0;                       // 0x24EC0
};
struct Object_14448E830_1
{
    long long _unk0x00[18];
};

void sub_000000014448C1E0(Object_14448C1E0*, void*);   // 0x000000014448C1E0
int sub_000000014448C330(void*, void*);   // 0x000000014448C330
// iblis: differs the object is seen here through a placeholder type of this unit
double sub_000000014448E6F0(void*, Object_14448E6F0*);   // 0x000000014448E6F0

// 0x000000014448E830
int sub_000000014448E830(Object_14448E830* pArg1, int nArg2, int nArg3, double fArg4, double fArg5)
{
    int nLocal1 = 0;
    if (nArg2 > 4 && fArg4 >= 0.999 && 0.9 > fArg5)
    {
        void* pLocal2 = pArg1->p24EC0;
        int nLocal3 = 0;
        for (; nLocal3 < nArg3; ++nLocal3)
        {
            Object_14448E830_1 tLocal4;
            if (sub_000000014448C330(pArg1, &tLocal4) == -1)
            {
                break;
            }
            double fLocal5 = sub_000000014448E6F0(pArg1, (Object_14448E6F0*)(&tLocal4));
            if (0.999 > fLocal5)
            {
                break;
            }
        }
        sub_000000014448C1E0((Object_14448C1E0*)pArg1, pLocal2);
        if (nLocal3 == nArg3)
        {
            nLocal1 = 1;
        }
    }
    return nLocal1;
}
