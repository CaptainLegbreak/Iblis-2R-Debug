// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143201840;
struct Object_143201840_1;
struct Object_143210380;
struct Object_143210380
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0xD8];
    int n380;                           // 0x380
    char _unk0x384[0x4];
    void* p388;                         // 0x388
};

int sub_0000000143201840(Object_143201840_1*, unsigned int, Object_143201840*);   // 0x0000000143201840

// 0x0000000143210380
int sub_0000000143210380(Object_143210380* pArg1, void* pArg2)
{
    do
    {
    } while (false);
    int nLocal2;
    int nLocal1 = ((int (*)(void*, int, void*, void*))pArg1->p2A0)(pArg1, 0x70726570, pArg2, &nLocal2);
    if (nLocal1)
    {
        pArg1->p388 = 0;
        pArg1->n380 = 0;
        nLocal1 = 0;
        do
        {
        } while (false);
    }
    else
    {
        pArg1->n380 = nLocal2;
        nLocal1 = sub_0000000143201840((Object_143201840_1*)pArg2, nLocal2, (Object_143201840*)(&pArg1->p388));
        if (nLocal1)
        {
        }
        else
        {
            do
            {
            } while (false);
        }
    }
    return nLocal1;
}
