// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143519F40;
struct Object_143519F40_1;
struct Object_143519F40_2;
struct Object_143519F40
{
    void* p00;                          // 0x00
};
struct Object_143519F40_1
{
    long long _unk0x00[34];
};
struct Object_143519F40_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Interface_143519F40
{
    virtual void vf0();
    virtual bool vf1(void*, void*, void*, void*);
};

void* sub_0000000143519730(void*);   // 0x0000000143519730
void sub_000000014352A350(void*, void*, void*, void*);   // 0x000000014352A350
// iblis: differs the object is seen here through a placeholder type of this unit

// a local with a destructor
struct Scoped_143519F40_2
{
    Scoped_143519F40_2();   // 0x000000014351A450
    ~Scoped_143519F40_2();   // 0x000000014351A4B0
    long long _unk0x00[34];
};
// 0x0000000143519F40
unsigned char sub_0000000143519F40(Object_143519F40_2* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_143519F40* pArg5)
{
    void* pLocal1 = sub_0000000143519730(pArg1);
    if (!((Interface_143519F40*)pLocal1)->vf1(pArg2, pArg3, pArg4, pArg5))
    {
        return 0;
    }
    if (pArg5)
    {
        pArg4 = pArg5->p00;
    }
    Scoped_143519F40_2 tLocal2;
    sub_000000014352A350(pArg2, pArg4, &pArg1->n18, &tLocal2);
    return 1;
}
