// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143478640;
struct Object_143478640
{
    long long _unk0x00[8];
};
struct Interface_143478640
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8(void*, void*);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void* vf12(void*, void*);
    virtual void vf13();
    virtual void* vf14(void*, void*, unsigned char, void*);
};
struct Interface_143478640_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Interface_143478640_2
{
    virtual void* vf0(int);
};
struct Interface_143478640_3
{
    virtual void* vf0(int);
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0

// 0x0000000143478640
void* sub_0000000143478640(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, void* pArg5)
{
    void* pLocal2 = ((Interface_143478640*)pArg1)->vf12(pArg3, pArg5);
    if (pLocal2)
    {
        Object_143478640 tLocal3;
        sub_0000000140C5D660(&tLocal3);
        ((Interface_143478640_1*)pLocal2)->vf3(&tLocal3);
        void* pLocal4 = pLocal2;
        void* pLocal5;
        if (pLocal4)
        {
            pLocal5 = ((Interface_143478640_2*)pLocal4)->vf0(1);
        }
        else
        {
            pLocal5 = 0;
        }
        void* pLocal6 = ((Interface_143478640*)pArg1)->vf14(pArg2, &tLocal3, nArg4, pArg5);
        if (pLocal6)
        {
            void* pLocal1 = ((Interface_143478640*)pArg1)->vf8(pLocal6, pArg5);
            sub_00000001433DA3A0(&tLocal3);
            return pLocal1;
        }
        sub_00000001433DA3A0(&tLocal3);
    }
    void* pLocal7 = pArg2;
    void* pLocal8;
    if (pLocal7)
    {
        pLocal8 = ((Interface_143478640_3*)pLocal7)->vf0(1);
    }
    else
    {
        pLocal8 = 0;
    }
    return 0;
}
