// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143201840;
struct Object_143201840_1;
struct Object_14325CCD0;
struct Object_14325CCD0
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x7];
    unsigned int n298;                  // 0x298
    char _unk0x29C[0x4];
    void* p2A0;                         // 0x2A0
};

int sub_0000000143201840(Object_143201840_1*, unsigned int, Object_143201840*);   // 0x0000000143201840

// 0x000000014325CCD0
int sub_000000014325CCD0(Object_14325CCD0* pArg1, void* pArg2)
{
    int nLocal1;
    nLocal1 = ((int (*)(void*, int, void*, void*))pArg1->p2A0)(pArg1, 0x636D6170, pArg2, &pArg1->n298);
    if (nLocal1)
    {
    }
    else
    {
        nLocal1 = sub_0000000143201840((Object_143201840_1*)pArg2, pArg1->n298, (Object_143201840*)(&pArg1->n290));
        if (nLocal1)
        {
            pArg1->n298 = 0;
        }
    }
    return nLocal1;
}
