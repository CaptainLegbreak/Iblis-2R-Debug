// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143862DA0;
struct Object_143862DA0_1;
struct Object_143862DA0_2;
struct Object_143862DA0
{
    void* _unk0x00[2];
};
struct Object_143862DA0_1
{
    char _unk0x00[0x1C];
    int a1C[2];
    int a24[1];
};
struct Object_143862DA0_2
{
    unsigned char n00;                  // 0x00
};
struct Interface_143862DA0
{
    virtual void vf0();
    virtual void* vf1();
};

void* sub_00000001438472D0(void*, void*, void*);   // 0x00000001438472D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001438483C0(void*, int, int);   // 0x00000001438483C0
void sub_00000001438631D0(void*, void*, int, void*, void*);   // 0x00000001438631D0

// 0x0000000143862DA0
void sub_0000000143862DA0(Object_143862DA0_1* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_143862DA0 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal4;
    void* pLocal5;
    sub_00000001438631D0(pArg1, pArg2, nArg3, sub_00000001438472D0(pLocal1, sub_00000001438483C0(&pLocal5, pArg1->a1C[0], nArg4), &((Object_143862DA0_2*)sub_00000001438483C0(&pLocal4, pArg1->a24[0], nArg4 + (int)(long long)((Interface_143862DA0*)pArg1)->vf1() - 1))->n00), pArg5);
}
