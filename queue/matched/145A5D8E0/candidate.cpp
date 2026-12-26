// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5D8E0;
struct Object_145A5D8E0_1;
struct Object_145A5D8E0_2;
struct Object_145A5D8E0_3;
struct Object_145A5D8E0
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    void* p38;                          // 0x38
    char _unk0x40[0x1C];
    unsigned short n5C;                 // 0x5C
    unsigned char n5E;                  // 0x5E
    char _unk0x5F[0x1];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Object_145A5D8E0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_145A5D8E0_2
{
    void* _unk0x00[2];
};
struct Object_145A5D8E0_3
{
    void* _unk0x00[2];
};
struct Interface_145A5D8E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, int, int);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual unsigned short vf7();
};

void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
bool sub_00000001431F23E0(void*, void*);   // 0x00000001431F23E0
int sub_0000000145366510();   // 0x0000000145366510
// iblis: differs the caller takes 4 bytes
unsigned short sub_0000000145366F70(unsigned short);   // 0x0000000145366F70
unsigned short sub_0000000145366F80(unsigned short);   // 0x0000000145366F80
void sub_0000000145A5DEF0(void*, void*, void*, void*);   // 0x0000000145A5DEF0
int sub_0000000145A5DFF0(void*);   // 0x0000000145A5DFF0

// 0x0000000145A5D8E0
int sub_0000000145A5D8E0(Object_145A5D8E0* pArg1, unsigned short nArg2)
{
    if (!pArg1->p38)
    {
        return sub_0000000145366510();
    }
    if (pArg1->p10 == &pArg1->n5C)
    {
        return sub_0000000145366510();
    }
    unsigned short nLocal1 = sub_0000000145366510();
    if (pArg1->p10 > (void*)pArg1->n08)
    {
        Object_145A5D8E0_1* pLocal2 = (Object_145A5D8E0_1*)((char*)pArg1->p10 - 2);
        pArg1->p10 = pLocal2;
        nLocal1 = sub_0000000145366F80(pLocal2->n00);
    }
    else
    {
        Object_145A5D8E0_2 tLocal4;
        void* pLocal3 = ((Interface_145A5D8E0*)pArg1)->vf2(&tLocal4, (void*)0xFFFFFFFFFFFFFFFFULL, 1, 24);
        Object_145A5D8E0_3 tLocal6;
        void* pLocal5 = sub_00000001403BEFD0(&tLocal6, (void*)0xFFFFFFFFFFFFFFFFULL);
        if (sub_00000001431F23E0(pLocal3, pLocal5))
        {
            return sub_0000000145366510();
        }
        nLocal1 = ((Interface_145A5D8E0*)pArg1)->vf7();
        if (nLocal1 == (unsigned short)sub_0000000145366510())
        {
            return sub_0000000145366510();
        }
    }
    if (nLocal1 == nArg2 || nArg2 == (unsigned short)sub_0000000145366510())
    {
        return nLocal1;
    }
    sub_0000000145A5DFF0(pArg1);
    pArg1->n5C = sub_0000000145366F70(nArg2);
    pArg1->p60 = pArg1->p10;
    pArg1->p68 = pArg1->p18;
    sub_0000000145A5DEF0(pArg1, &pArg1->n5C, &pArg1->n5C, &pArg1->n5E);
    return nArg2;
}
