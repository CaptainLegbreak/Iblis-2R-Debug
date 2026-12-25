// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143201840;
struct Object_143201840_1;
struct Object_1432102C0;
struct Object_1432102C0
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0xC8];
    int n370;                           // 0x370
    char _unk0x374[0x4];
    void* p378;                         // 0x378
};

int sub_0000000143201840(Object_143201840_1*, unsigned int, Object_143201840*);   // 0x0000000143201840

// 0x00000001432102C0
int sub_00000001432102C0(Object_1432102C0* pArg1, void* pArg2)
{
    do
    {
    } while (false);
    int nLocal2;
    int nLocal1 = ((int (*)(void*, int, void*, void*))pArg1->p2A0)(pArg1, 0x6670676D, pArg2, &nLocal2);
    if (nLocal1)
    {
        pArg1->p378 = 0;
        pArg1->n370 = 0;
        nLocal1 = 0;
        do
        {
        } while (false);
    }
    else
    {
        pArg1->n370 = nLocal2;
        nLocal1 = sub_0000000143201840((Object_143201840_1*)pArg2, nLocal2, (Object_143201840*)(&pArg1->p378));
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
