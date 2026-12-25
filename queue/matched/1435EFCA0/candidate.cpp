// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435EFCA0;
struct Object_1435EFCA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
};
struct Interface_1435EFCA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, unsigned long long, int);
};

int bcAlignUp(int, int);   // 0x00000001410173A0

// 0x00000001435EFCA0
void sub_00000001435EFCA0(Object_1435EFCA0* pArg1, unsigned int nArg2)
{
    if (nArg2 <= pArg1->n10)
    {
        return;
    }
    nArg2 = bcAlignUp(nArg2, pArg1->n18);
    pArg1->p08 = ((Interface_1435EFCA0*)pArg1->p00)->vf2(pArg1->p08, (unsigned long long)nArg2, 16);
    pArg1->n10 = nArg2;
}
