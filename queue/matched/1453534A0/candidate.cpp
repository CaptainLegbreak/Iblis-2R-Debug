// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453534A0;
struct Object_1453534A0_1;
struct Object_1453534A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1453534A0_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};


// 0x00000001453534A0
void* sub_00000001453534A0(Object_1453534A0_1* pArg1, int nArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 <= pArg1->n00; ++nLocal1)
    {
        if (((Object_1453534A0*)pArg1->p08)[nLocal1].n00 == nArg2)
        {
            return ((Object_1453534A0*)pArg1->p08)[nLocal1].p08;
        }
    }
    return ((Object_1453534A0*)pArg1->p08)[0].p08;
}
