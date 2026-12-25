// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14449CB60;
struct Object_14449CB60_1;
struct Object_14449CB60_2;
struct Object_14449CB60_3;
struct Object_14449CB60_4;
struct Object_14449CB60_5;
struct Object_14449CB60_6;
struct Object_14449CB60_7;
struct Object_14449CB60
{
    long long _unk0x00[6];
};
struct Object_14449CB60_1
{
    long long _unk0x00[18];
};
struct Object_14449CB60_3
{
    char _unk0x00[1152];
};
struct Object_14449CB60_2
{
    char _unk0x00[0x242C];
    Object_14449CB60_3 a242C[1];
};
struct Object_14449CB60_4
{
    long long _unk0x00[6];
};
struct Object_14449CB60_5
{
    long long _unk0x00[18];
};
struct Object_14449CB60_7
{
    char _unk0x00[1152];
};
struct Object_14449CB60_6
{
    char _unk0x00[0x242C];
    Object_14449CB60_7 a242C[1];
};


// 0x000000014449CB60
void sub_000000014449CB60(Object_14449CB60_2* pArg1, Object_14449CB60_6* pArg2)
{
    int nLocal1 = 0;
    do
    {
        int nLocal2 = 0;
        do
        {
            int nLocal3 = 0;
            do
            {
                int nLocal4 = 0;
                do
                {
                    ((int*)((Object_14449CB60*)((Object_14449CB60_1*)(&pArg1->a242C[nLocal1]) + nLocal2) + nLocal3))[nLocal4] += ((int*)((Object_14449CB60_4*)((Object_14449CB60_5*)(&pArg2->a242C[nLocal1]) + nLocal2) + nLocal3))[nLocal4];
                    ++nLocal4;
                } while (nLocal4 < 11);
                ++nLocal3;
            } while (nLocal3 < 3);
            ++nLocal2;
        } while (nLocal2 < 8);
        ++nLocal1;
    } while (nLocal1 < 4);
}
