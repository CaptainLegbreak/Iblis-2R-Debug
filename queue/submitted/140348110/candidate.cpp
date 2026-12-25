// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140348170;
struct Object_140348110;
struct Object_140348110
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_140348110
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
void sub_0000000140348170(Object_140348170*);   // 0x0000000140348170

// 0x0000000140348110
void Decref(Object_140348110* pArg1)
{
    if (!sub_0000000140343AD0(&pArg1->n08, 5))
    {
        ((Interface_140348110*)pArg1)->vf2();
        sub_0000000140348170((Object_140348170*)pArg1);
    }
}
