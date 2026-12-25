// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451FB3F0;
struct Object_1451FB3F0
{
    void* p00;                          // 0x00
};
struct Interface_1451FB3F0
{
    virtual void vf0();
    virtual void vf1();
};


// 0x00000001451FB3F0
void* sub_00000001451FB3F0(Object_1451FB3F0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    if (pArg1->p00)
    {
        ((Interface_1451FB3F0*)pArg1->p00)->vf1();
    }
    return pArg1;
}
