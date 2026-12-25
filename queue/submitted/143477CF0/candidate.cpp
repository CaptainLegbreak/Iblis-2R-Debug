// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143477CF0;
struct Object_143477CF0_1;
struct Object_143477CF0_2;
struct Object_143477CF0
{
    int n00;                            // 0x00
};
struct Object_143477CF0_1
{
    int n00;                            // 0x00
};
struct Object_143477CF0_2
{
    long long _unk0x00[8];
};
struct Interface_143477CF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};
struct Interface_143477CF0_1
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
    virtual void* vf12(void*, void*);
};
struct Interface_143477CF0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
    virtual void vf5();
    virtual bool vf6();
};
struct Interface_143477CF0_3
{
    virtual void* vf0(int);
};
struct Interface_143477CF0_4
{
    virtual void* vf0(int);
};

extern char g_000000014B079DA8[];   // 0x000000014B079DA8
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433D9110(void*);   // 0x00000001433D9110
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_0000000143478FA0(void*, void*);   // 0x0000000143478FA0
void* sub_000000014347A820(void*, void*);   // 0x000000014347A820

// 0x0000000143477CF0
void* sub_0000000143477CF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143477CF0 tLocal3;
    tLocal3.n00 = 0;
    void* pLocal4;
    sub_0000000143424F60(&pLocal4, g_000000014B079DA8);
    void* pLocal5 = sub_0000000143478FA0(pArg1, &tLocal3);
    if (pLocal5)
    {
        void* pLocal6 = sub_000000014347A820(pLocal5, pArg2);
        if (pLocal6)
        {
            ((Interface_143477CF0*)pLocal6)->vf4(pArg2, pArg4, pArg3);
            void* pLocal1 = pArg3;
            sub_0000000143424FD0(&pLocal4);
            return pLocal1;
        }
        Object_143477CF0_1 tLocal7;
        tLocal7.n00 = 0;
        void* pLocal8 = ((Interface_143477CF0_1*)pArg1)->vf12(pArg2, &tLocal7);
        while ((char)((Interface_143477CF0_2*)pLocal8)->vf6())
        {
            Object_143477CF0_2 tLocal9;
            sub_0000000140C5D660(&tLocal9);
            ((Interface_143477CF0_2*)pLocal8)->vf4(&tLocal9);
            pLocal6 = sub_000000014347A820(pLocal5, &tLocal9);
            if (pLocal6)
            {
                ((Interface_143477CF0*)pLocal6)->vf4(pArg2, pArg4, pArg3);
                void* pLocal10 = pLocal8;
                void* pLocal11;
                if (pLocal10)
                {
                    pLocal11 = ((Interface_143477CF0_3*)pLocal10)->vf0(1);
                }
                else
                {
                    pLocal11 = 0;
                }
                void* pLocal2 = pArg3;
                sub_00000001433DA3A0(&tLocal9);
                sub_0000000143424FD0(&pLocal4);
                return pLocal2;
            }
            sub_00000001433DA3A0(&tLocal9);
        }
        void* pLocal12 = pLocal8;
        void* pLocal13;
        if (pLocal12)
        {
            pLocal13 = ((Interface_143477CF0_4*)pLocal12)->vf0(1);
        }
        else
        {
            pLocal13 = 0;
        }
    }
    sub_0000000143424FD0(&pLocal4);
    sub_00000001433D9110(pArg3);
    return pArg3;
}
