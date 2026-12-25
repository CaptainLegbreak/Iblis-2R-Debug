// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434526D0;
struct Object_143452390;
struct Object_143452390_1;
struct Object_143452390_2;
struct Object_143452390
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5F];
    void* p68;                          // 0x68
    int n70;                            // 0x70
};
struct Object_143452390_1
{
    int n00;                            // 0x00
};
struct Object_143452390_2
{
    int n00;                            // 0x00
};
struct Interface_143452390
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6(void*);
};

int sub_00000001433D8880(void*, int, int, void*, int, int);   // 0x00000001433D8880
// iblis: differs the caller passes 6 arguments
void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
int Length(void*);   // 0x00000001433DE010
// iblis: differs the object is seen here through a placeholder type of this unit
char sub_00000001434522B0(int);   // 0x00000001434522B0
void sub_00000001434526D0(Object_1434526D0*, int, int*);   // 0x00000001434526D0

// 0x0000000143452390
void* sub_0000000143452390(Object_143452390* pArg1, Object_143452390_2* pArg2, Object_143452390_1* pArg3)
{
    void* pLocal1 = ((Interface_143452390*)pArg1)->vf6(pArg3);
    if (sub_00000001434522B0(pArg3->n00) && pLocal1)
    {
        sub_00000001433D8D80(&pArg1->n08, pLocal1);
        sub_00000001434526D0((Object_1434526D0*)pArg1, Length(&pArg1->n08) + 1, (int*)pArg3);
        if (sub_00000001434522B0(pArg3->n00))
        {
            if (pArg2)
            {
                pArg2->n00 = Length(&pArg1->n08);
            }
            void* pLocal2 = &pArg1->n08;
            sub_00000001433D8880(pLocal2, 0, 0x7FFFFFFF, pArg1->p68, pArg1->n70, 0);
            return pArg1->p68;
        }
    }
    return 0;
}
