// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385DBD0;
struct Object_14385DBD0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Interface_14385DBD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, int, int, void*);
};


// 0x000000014385DBD0
void sub_000000014385DBD0(void* pArg1, void* pArg2, int nArg3, Object_14385DBD0* pArg4, void* pArg5)
{
    ((Interface_14385DBD0*)pArg1)->vf3(pArg2, nArg3, pArg4->n04, pArg5);
}
