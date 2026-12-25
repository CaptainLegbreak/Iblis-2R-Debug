// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144ABE990;
struct Object_144ABE990_1;
struct Object_144ABE990
{
    unsigned char n00;                  // 0x00
};
struct Object_144ABE990_1
{
    void* p00;                          // 0x00
};
struct Interface_144ABE990
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void sub_0000000144ABF620(void*);   // 0x0000000144ABF620
void* sub_0000000144ABF840(void*, void*);   // 0x0000000144ABF840
void sub_0000000144AC05D0(void*);   // 0x0000000144AC05D0
void* sub_0000000144AC1840(void*);   // 0x0000000144AC1840

// 0x0000000144ABE990
void sub_0000000144ABE990(Object_144ABE990* pArg1)
{
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < sub_0000000144AC1840(&pArg1->n00); ++nLocal1)
    {
        void* pLocal2 = pArg1;
        void* pLocal3 = ((Object_144ABE990_1*)sub_0000000144ABF840(pLocal2, (void*)nLocal1))->p00;
        ((Interface_144ABE990*)pLocal3)->vf3();
    }
    sub_0000000144AC05D0(&pArg1->n00);
    sub_0000000144ABF620(&pArg1->n00);
}
