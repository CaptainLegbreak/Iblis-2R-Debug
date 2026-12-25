// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385CE70;
struct Object_14385CE70
{
    char _unk0x00[0x80];
    void* p80;                          // 0x80
};
struct Interface_14385CE70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(int);
};

int sub_000000014088AEB0();   // 0x000000014088AEB0
bool sub_000000014088AF40(void*, void*);   // 0x000000014088AF40
extern "C" int fflush(void*);

// 0x000000014385CE70
int sub_000000014385CE70(Object_14385CE70* pArg1)
{
    int nLocal2;
    int nLocal1;
    if (!pArg1->p80 || (nLocal1 = ((Interface_14385CE70*)pArg1)->vf3(sub_000000014088AEB0()), nLocal2 = sub_000000014088AEB0(), sub_000000014088AF40(&nLocal2, &nLocal1)) || fflush(pArg1->p80) >= 0)
    {
        return 0;
    }
    return -1;
}
