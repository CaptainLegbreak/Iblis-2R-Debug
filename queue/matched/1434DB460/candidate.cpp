// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434DB460;
struct Object_1434DB460
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Interface_1434DB460
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_00000001434D6420(void*, int);   // 0x00000001434D6420

// 0x00000001434DB460
void sub_00000001434DB460(Object_1434DB460* pArg1) noexcept
{
    sub_00000001434D6420(pArg1->p08, pArg1->n10);
    ((Interface_1434DB460*)pArg1->p00)->vf4(pArg1->p08);
}
