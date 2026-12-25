// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CBF80;
struct Object_1434CBF80_1;
struct Object_1434CBF80
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1434CBF80_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001434CD9B0(int);   // 0x00000001434CD9B0

// 0x00000001434CBF80
int sub_00000001434CBF80(Object_1434CBF80* pArg1)
{
    Object_1434CBF80_1* pLocal2 = (Object_1434CBF80_1*)pArg1->p10;
    if (!pLocal2)
    {
        return 0;
    }
    else
    {
        int nLocal3;
        int nLocal1;
        if (pArg1->n18 < 0 && (nLocal3 = pLocal2->n00, nLocal3 >= 32))
        {
            nLocal1 = sub_00000001434CD9B0(nLocal3);
        }
        else
        {
            nLocal1 = 1;
        }
        return nLocal1;
    }
}
