// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143438020;
struct Object_143438020_1;
struct Object_143438020
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
};
struct Object_143438020_1
{
    Object_143438020* p00;              // 0x00
};

void* sub_0000000143437ED0(int, int*);   // 0x0000000143437ED0
char sub_0000000143438CF0(int);   // 0x0000000143438CF0

// 0x0000000143438020
int sub_0000000143438020(int nArg1, int nArg2)
{
    if (nArg2 <= 1 || nArg2 >= 6)
    {
        return 1;
    }
    int nLocal1 = 0;
    Object_143438020_1* pLocal2 = (Object_143438020_1*)sub_0000000143437ED0(nArg2, &nLocal1);
    if (sub_0000000143438CF0(nLocal1))
    {
        void* pLocal3 = pLocal2->p00->p90;
        return ((int (*)(void*, int))pLocal3)(pLocal2, nArg1);
    }
    else
    {
        return 2;
    }
}
