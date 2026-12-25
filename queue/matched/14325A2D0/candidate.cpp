// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14325A2D0;
struct Object_14325A2D0_1;
struct Object_14325A2D0_2;
struct Object_14325A2D0_1
{
    long long _unk0x00[6];
};
struct Object_14325A2D0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    Object_14325A2D0_1 a18[1];
};
struct Object_14325A2D0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_0000000143259F30(void*, int, int, void*, void*);   // 0x0000000143259F30
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014325A2D0
void ps_hints_stem(Object_14325A2D0* pArg1, unsigned int nArg2, int nArg3, Object_14325A2D0_2* pArg4)
{
    if (pArg1->n08)
    {
        return;
    }
    if (nArg2 > 1)
    {
        do
        {
        } while (false);
        nArg2 = nArg2 != 0;
    }
    void* pLocal1 = &pArg1->a18[nArg2];
    for (; nArg3 > 0; --nArg3, pArg4 = (Object_14325A2D0_2*)(&pArg4->n08))
    {
        void* pLocal2 = pArg1->p00;
        int nLocal3 = sub_0000000143259F30(pLocal1, ((int*)pArg4)[0], ((int*)pArg4)[1], pLocal2, 0);
        if (nLocal3)
        {
            do
            {
            } while (false);
            pArg1->n08 = nLocal3;
            break;
        }
    }
}
