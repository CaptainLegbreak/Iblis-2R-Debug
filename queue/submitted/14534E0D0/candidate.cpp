// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534E0D0;
struct Object_14534E0D0_1;
struct Object_14534E0D0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_14534E0D0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x000000014534E0D0
void* sub_000000014534E0D0(Object_14534E0D0* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    Object_14534E0D0_1* pLocal2 = (Object_14534E0D0_1*)pArg1->p38;
    int nLocal3 = 0;
    while (pLocal2)
    {
        if (nLocal3 == nArg2)
        {
            pLocal1 = pLocal2->p00;
            break;
        }
        pLocal2 = (Object_14534E0D0_1*)pLocal2->p08;
        ++nLocal3;
    }
    return pLocal1;
}
