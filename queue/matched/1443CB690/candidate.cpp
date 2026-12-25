// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C8E80;
struct Object_1443CB690;
struct Object_1443CB690_1;
struct Object_1443CB690
{
    int n00;                            // 0x00
};
struct Object_1443CB690_1
{
    int _unk0x00[1];
};

void sub_00000001443C8E80(Object_1443C8E80*, int);   // 0x00000001443C8E80

// 0x00000001443CB690
void sub_00000001443CB690(int nArg1, void* pArg2, Object_1443CB690* pArg3, int nArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg4; ++nLocal1)
    {
        sub_00000001443C8E80((Object_1443C8E80*)((int*)pArg2 + nLocal1), nArg1);
        *(Object_1443CB690_1*)&pArg3->n00 = *(Object_1443CB690_1*)&((int*)pArg2)[nLocal1];
    }
}
