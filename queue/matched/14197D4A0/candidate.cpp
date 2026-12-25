// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_14197D4A0
{
    virtual void vf0();
    virtual bool vf1();
};
struct Interface_14197D4A0_1
{
    virtual bool vf0();
};

void* sub_000000014033CCD0();   // 0x000000014033CCD0
void* sub_0000000141983FA0();   // 0x0000000141983FA0

// 0x000000014197D4A0
bool sub_000000014197D4A0(void* pArg1)
{
    if (!sub_0000000141983FA0() || !sub_000000014033CCD0())
    {
        return false;
    }
    void* pLocal1 = sub_000000014033CCD0();
    if (!((Interface_14197D4A0*)pLocal1)->vf1())
    {
        return false;
    }
    void* pLocal2 = sub_0000000141983FA0();
    return ((Interface_14197D4A0_1*)pLocal2)->vf0();
}
