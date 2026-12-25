// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14323CC60;
struct Object_14323CC60
{
    int n00;                            // 0x00
};

int sub_000000014323BB20(void*, void*, int);   // 0x000000014323BB20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014323CC60
int sub_000000014323CC60(void* pArg1, Object_14323CC60* pArg2)
{
    int nLocal1 = 3;
    if (sub_000000014323BB20(pArg1, &nLocal1, 1) == 1)
    {
        long long nLocal2;
        pArg2->n00 = nLocal2;
        return 0;
    }
    else
    {
        return 160;
    }
}
