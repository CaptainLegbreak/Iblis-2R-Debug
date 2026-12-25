// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B61A0;
struct Object_1441B6730;
struct Object_1441B6730
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

int sub_00000001441B61A0(Object_1441B61A0*);   // 0x00000001441B61A0
int sub_00000001441B6380(void*, void*);   // 0x00000001441B6380

// 0x00000001441B6730
int sub_00000001441B6730(Object_1441B6730* pArg1, void* pArg2)
{
    if (sub_00000001441B61A0((Object_1441B61A0*)pArg1))
    {
        return 0;
    }
    for (;;)
    {
        int nLocal1 = sub_00000001441B6380(pArg1, pArg2);
        if (nLocal1 > 0)
        {
            return 1;
        }
        if (!nLocal1)
        {
            return 0;
        }
        if (!pArg1->n14)
        {
            pArg1->n14 = 1;
            return -1;
        }
    }
}
