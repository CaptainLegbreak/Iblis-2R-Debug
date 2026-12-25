// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143438F70;
struct Object_143438F70_1;
struct Object_143438F70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};
struct Object_143438F70_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};


// 0x0000000143438F70
bool sub_0000000143438F70(Object_143438F70* pArg1, Object_143438F70_1* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
    {
        return false;
    }
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (((int*)pArg1->p18)[nLocal1] != ((int*)pArg2->p18)[nLocal1])
        {
            return false;
        }
    }
    return true;
}
