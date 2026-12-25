// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332AC50;
struct Object_14332AC50
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Interface_14332AC50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};


// 0x000000014332AC50
void sub_000000014332AC50(Object_14332AC50* pArg1)
{
    if (pArg1->p88 && pArg1->p88)
    {
        ((Interface_14332AC50*)pArg1->p88)->vf2();
        pArg1->p88 = 0;
    }
}
