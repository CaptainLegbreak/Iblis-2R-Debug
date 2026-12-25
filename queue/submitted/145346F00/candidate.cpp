// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145346F00;
struct Object_145346F00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};


// 0x0000000145346F00
int sub_0000000145346F00(Object_145346F00* pArg1, int nArg2)
{
    int nLocal1 = ((int*)pArg1->p08)[4];
    int nLocal2 = ((int*)pArg1->p08)[5];
    if (nLocal1 <= nArg2 && nArg2 < nLocal2)
    {
        return ((unsigned char*)pArg1->p18)[nArg2 - nLocal1];
    }
    nLocal1 = ((int*)pArg1->p08)[6];
    nLocal2 = ((int*)pArg1->p08)[7];
    if (nLocal1 <= nArg2 && nArg2 < nLocal2)
    {
        return ((unsigned char*)pArg1->p20)[nArg2 - nLocal1];
    }
    return 0;
}
