// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143731050;
struct Object_143731050
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Interface_143731050
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();
};

void sub_000000014372F9E0(int);   // 0x000000014372F9E0

// 0x0000000143731050
int sub_0000000143731050(Object_143731050* pArg1)
{
    while (!pArg1->n0C)
    {
        if (((Interface_143731050*)pArg1)->vf7())
        {
            sub_000000014372F9E0(16);
            continue;
        }
        while (pArg1->n0C != 3 && pArg1->n0C)
        {
            sub_000000014372F9E0(0);
            ((Interface_143731050*)pArg1)->vf4();
        }
    }
    return 0;
}
