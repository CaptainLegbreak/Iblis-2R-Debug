// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432593F0;
struct Object_14325A0D0;
struct Object_14325A0D0_1;
struct Object_14325A0D0
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
};
struct Object_14325A0D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

int sub_0000000143259320(void*, int);   // 0x0000000143259320
int sub_00000001432593F0(Object_1432593F0*, unsigned int, void*);   // 0x00000001432593F0
int sub_0000000143259610(void*, void*, void*);   // 0x0000000143259610

// 0x000000014325A0D0
int sub_000000014325A0D0(Object_14325A0D0* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = pArg1->n20;
    Object_14325A0D0_1* pLocal3 = (Object_14325A0D0_1*)pArg1->p28;
    for (; nLocal2 > 0; --nLocal2, pLocal3 = (Object_14325A0D0_1*)(&pLocal3->n18))
    {
        if (sub_0000000143259320(pLocal3, nArg2) || sub_0000000143259320(pLocal3, nArg3) || sub_0000000143259320(pLocal3, nArg4))
        {
            break;
        }
    }
    if (!nLocal2 && (nLocal1 = sub_0000000143259610(&pArg1->n20, pArg5, &pLocal3), nLocal1))
    {
    }
    else
    {
        if (nArg2 >= 0 && (nLocal1 = sub_00000001432593F0((Object_1432593F0*)pLocal3, nArg2, pArg5), nLocal1))
        {
        }
        else
        {
            if (nArg3 >= 0 && (nLocal1 = sub_00000001432593F0((Object_1432593F0*)pLocal3, nArg3, pArg5), nLocal1))
            {
            }
            else
            {
                if (nArg4 >= 0)
                {
                    nLocal1 = sub_00000001432593F0((Object_1432593F0*)pLocal3, nArg4, pArg5);
                }
            }
        }
    }
    return nLocal1;
}
