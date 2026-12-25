// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FAFB0;
struct Object_1431FAFB0_1;
struct Object_1431FAFB0
{
    Object_1431FAFB0_1* p00;            // 0x00
};
struct Object_1431FAFB0_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
};


// 0x00000001431FAFB0
int sub_00000001431FAFB0(Object_1431FAFB0* pArg1)
{
    if (!pArg1 || !pArg1->p00)
    {
        return -1;
    }
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->p00->n38; ++nLocal1)
    {
        if ((void*)((long long*)pArg1->p00->p40)[nLocal1] == pArg1)
        {
            break;
        }
    }
    do
    {
    } while (false);
    return nLocal1;
}
