// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385DC20;
struct Object_14385DC20
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Interface_14385DC20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, int, int, void*);
};


// 0x000000014385DC20
void sub_000000014385DC20(void* pArg1, void* pArg2, int nArg3, Object_14385DC20* pArg4, void* pArg5)
{
    ((Interface_14385DC20*)pArg1)->vf5(pArg2, nArg3, pArg4->n04, pArg5);
}
