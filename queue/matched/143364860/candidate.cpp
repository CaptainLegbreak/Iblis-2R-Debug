// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338D5B0;
struct Object_143364860;
struct Object_143364860
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Interface_143364860
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void sub_000000014338D5B0(Object_14338D5B0*);   // 0x000000014338D5B0

// 0x0000000143364860
void sub_0000000143364860(Object_143364860* pArg1)
{
    sub_000000014338D5B0((Object_14338D5B0*)pArg1);
    if (pArg1->pB8)
    {
        ((Interface_143364860*)pArg1->pB8)->vf2();
        pArg1->pB8 = 0;
    }
}
