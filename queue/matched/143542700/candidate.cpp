// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143533210;
struct Object_143544910;
struct Object_1435472B0;
struct Object_143548980;
struct Object_143542700;
struct Object_143542700_1;
struct Object_143542700_2;
struct Object_143542700
{
    void* p00;                          // 0x00
};
struct Object_143542700_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143542700_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Interface_143542700
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_0000000143532A80(long long*);   // 0x0000000143532A80
void* sub_0000000143533210(Object_143533210*);   // 0x0000000143533210
bool sub_0000000143533330(long long*);   // 0x0000000143533330
void* sub_0000000143544910(Object_143544910*);   // 0x0000000143544910
int sub_00000001435471D0(void*);   // 0x00000001435471D0
// iblis: differs the caller keeps 4 bytes
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980
void sub_00000001437C62F0(Object_1435472B0*, void*, unsigned int);   // 0x00000001437C62F0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143542700
void* sub_0000000143542700(Object_143542700_1* pArg1, Object_143542700_2* pArg2)
{
    if ((void*)pArg2 == pArg1)
    {
        return pArg1;
    }
    if (sub_0000000143532A80((long long*)pArg1) != sub_0000000143532A80((long long*)pArg2))
    {
        sub_00000001437C62F0((Object_1435472B0*)pArg1, sub_0000000143544910((Object_143544910*)pArg2), sub_00000001435471D0(pArg2));
    }
    else
    {
        if (!sub_0000000143533330((long long*)pArg1))
        {
            void* pLocal1 = sub_0000000143532A80((long long*)pArg1);
            ((Interface_143542700*)pLocal1)->vf4(((Object_143542700*)sub_0000000143533210((Object_143533210*)pArg1))->p00);
        }
        pArg1->p00 = pArg2->p00;
        memcpy(&pArg1->n08, &pArg2->n08, 24);
        sub_0000000143548980((Object_143548980*)pArg2, 0);
    }
    return pArg1;
}
