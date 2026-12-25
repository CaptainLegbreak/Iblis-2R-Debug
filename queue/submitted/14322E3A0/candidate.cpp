// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14322E3A0;
struct Object_14322E3A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
};


// 0x000000014322E3A0
int sub_000000014322E3A0(Object_14322E3A0* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    if (nArg2 <= pArg1->n18)
    {
        nLocal1 = ((unsigned short*)pArg1->p10)[nArg2];
    }
    return nLocal1;
}
