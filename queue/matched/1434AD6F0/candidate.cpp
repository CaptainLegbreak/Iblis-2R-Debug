// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C5D660;
struct Object_1434AD6F0;
struct Object_1434AD6F0_1;
struct Object_1434AD6F0_2;
struct Object_1434AD6F0
{
    int n00;                            // 0x00
};
struct Object_1434AD6F0_1
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x3F];
    int n98;                            // 0x98
};
struct Object_1434AD6F0_2
{
    long long _unk0x00[8];
};
struct Interface_1434AD6F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual int vf9();
};
struct Interface_1434AD6F0_1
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

void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here
char sub_00000001434ADA40(int);   // 0x00000001434ADA40

// 0x00000001434AD6F0
void* sub_00000001434AD6F0(Object_1434AD6F0_1* pArg1, void* pArg2, void* pArg3, Object_1434AD6F0* pArg4)
{
    if (sub_00000001434ADA40(pArg4->n00))
    {
        void* pLocal2 = pArg2;
        if (pArg1->n98 == -1 || pArg1->n98 == ((Interface_1434AD6F0*)pLocal2)->vf9())
        {
            Object_1434AD6F0_2 tLocal3;
            sub_0000000140C5D660((Object_140C5D660*)(&tLocal3));
            ((Interface_1434AD6F0*)pLocal2)->vf4(&tLocal3);
            void* pLocal4 = &pArg1->n58;
            if ((char)Impl_1401417F0(pLocal4, &tLocal3))
            {
                void* pLocal1 = ((Interface_1434AD6F0_1*)pArg3)->vf13(pArg1->p50);
                sub_00000001433DA3A0(&tLocal3);
                return pLocal1;
            }
            sub_00000001433DA3A0(&tLocal3);
        }
    }
    return 0;
}
