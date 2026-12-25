// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535E090_2;
struct Object_14535E720;
struct Object_14535E7C0;
struct Object_14535E7C0_1;
struct Object_14535DA50;
struct Object_14535DA50_1;
struct Object_14535DA50_2;
struct Object_14535DA50
{
    unsigned long long n00;             // 0x00
};
struct Object_14535DA50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14535DA50_2
{
    void* _unk0x00[7];
};
struct Interface_14535DA50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};
struct Interface_14535DA50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};
struct Interface_14535DA50_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(void*, void*, void*);
};
struct Interface_14535DA50_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};

void* sub_000000014535E090(Object_14535E090_2*, long long*, void*);   // 0x000000014535E090
void* sub_000000014535E720(Object_14535E720*, void*);   // 0x000000014535E720
bool sub_000000014535E7C0(Object_14535E7C0*, Object_14535E7C0_1*);   // 0x000000014535E7C0
void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x000000014535DA50
bool sub_000000014535DA50(Object_14535DA50_1* pArg1, void* pArg2, Object_14535DA50* pArg3)
{
    void* pLocal1 = (void*)pArg3->n00;
    pArg3->n00 = 0;
    void* pLocal2 = sub_0000000145360680(&pArg1->n08);
    if (((Interface_14535DA50*)pLocal2)->vf8() == 2)
    {
        return false;
    }
    void* pLocal3 = sub_0000000145360680(&pArg1->n08);
    if (((Interface_14535DA50_1*)pLocal3)->vf8() == 1)
    {
        return true;
    }
    Object_14535DA50_2 tLocal4;
    sub_000000014535E720((Object_14535E720*)pArg1, &tLocal4);
    while ((void*)pArg3->n00 < pLocal1)
    {
        void* pLocal5 = (char*)pLocal1 - pArg3->n00;
        void* pLocal6 = sub_0000000145360680(&pArg1->n08);
        unsigned char nLocal7 = (unsigned char)((Interface_14535DA50_2*)pLocal6)->vf4(&tLocal4, (char*)pArg2 + pArg3->n00, &pLocal5);
        pArg3->n00 += (unsigned long long)pLocal5;
        if (!nLocal7)
        {
            void* pLocal8 = sub_0000000145360680(&pArg1->n08);
            if (((Interface_14535DA50_3*)pLocal8)->vf8() == 1)
            {
                long long nLocal9;
                sub_000000014535E090((Object_14535E090_2*)pArg1, &nLocal9, &tLocal4);
            }
            break;
        }
    }
    sub_000000014535E7C0((Object_14535E7C0*)pArg1, (Object_14535E7C0_1*)(&tLocal4));
    return true;
}
