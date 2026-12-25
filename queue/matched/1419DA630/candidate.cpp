// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419DA630;
struct Object_1419DA630
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    unsigned char n20;                  // 0x20
};


// 0x00000001419DA630
int sub_00000001419DA630(void* pArg1)
{
    int nLocal1 = 0;
    if (pArg1)
    {
        Object_1419DA630* pLocal2 = (Object_1419DA630*)pArg1;
        for (; pLocal2->n08; pLocal2 = (Object_1419DA630*)(&pLocal2->n20))
        {
            ++nLocal1;
        }
        ++nLocal1;
    }
    return nLocal1;
}
