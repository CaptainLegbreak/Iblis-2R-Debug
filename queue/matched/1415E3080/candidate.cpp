// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415E3080;
struct Object_1415E3080_1;
struct Object_1415E3080
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1415E3080_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};


// 0x00000001415E3080
bool sub_00000001415E3080(Object_1415E3080* pArg1, Object_1415E3080_1* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
    {
        return false;
    }
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (((int*)pArg1)[nLocal1] != ((int*)pArg2)[nLocal1])
        {
            return false;
        }
    }
    return true;
}
