// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FB8B0;
struct Object_1434FB8B0
{
    void* p00;                          // 0x00
};
struct Interface_1434FB8B0
{
    virtual void vf0();
    virtual void vf1();
};


// 0x00000001434FB8B0
void sub_00000001434FB8B0(Object_1434FB8B0* pArg1) noexcept
{
    if (pArg1->p00)
    {
        ((Interface_1434FB8B0*)pArg1->p00)->vf1();
    }
}
