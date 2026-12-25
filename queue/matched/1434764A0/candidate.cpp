// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1434764A0;
struct Object_1434764A0_1;
struct Object_1434764A0_2;
struct Object_1434764A0
{
    int n00;                            // 0x00
};
struct Object_1434764A0_1
{
    long long _unk0x00[8];
};
struct Object_1434764A0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Interface_1434764A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4(void*);
};
struct Interface_1434764A0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* vf13(void*);
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here
char sub_000000014347A7A0(int);   // 0x000000014347A7A0

// 0x00000001434764A0
void* sub_00000001434764A0(Object_1434764A0_2* pArg1, void* pArg2, void* pArg3, Object_1434764A0* pArg4)
{
    if (sub_000000014347A7A0(pArg4->n00))
    {
        Object_1434764A0_1 tLocal2;
        sub_0000000140C5D660(&tLocal2);
        void* pLocal3 = &pArg1->n10;
        if ((char)Impl_1401417F0(pLocal3, ((Interface_1434764A0*)pArg2)->vf4(&tLocal2)))
        {
            void* pLocal1 = ((Interface_1434764A0_1*)pArg3)->vf13(pArg1->p08);
            sub_00000001433DA3A0(&tLocal2);
            return pLocal1;
        }
        sub_00000001433DA3A0(&tLocal2);
    }
    return 0;
}
