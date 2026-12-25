// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143427210;
struct Object_1434277C0;
struct Object_143478840;
struct Object_143478840_1;
struct Object_143478840
{
    int n00;                            // 0x00
};
struct Object_143478840_1
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Interface_143478840
{
    virtual void* vf0(int);
};
struct Interface_143478840_1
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
};
struct Interface_143478840_2
{
    virtual void* vf0(int);
};

extern char g_000000014B079DA8[];   // 0x000000014B079DA8
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_0000000143427210(Object_143427210*, void*, void*, void*);   // 0x0000000143427210
void sub_00000001434277C0(Object_1434277C0*, long long, int, void*);   // 0x00000001434277C0
char sub_0000000143476060(int);   // 0x0000000143476060
void sub_00000001434791E0(void*);   // 0x00000001434791E0
char sub_000000014347A7A0(int);   // 0x000000014347A7A0

// 0x0000000143478840
void* sub_0000000143478840(Object_143478840_1* pArg1, void* pArg2, Object_143478840* pArg3)
{
    if (sub_000000014347A7A0(pArg3->n00) && pArg2)
    {
        void* pLocal1;
        sub_0000000143424F60(&pLocal1, g_000000014B079DA8);
        if (!pArg1->p58)
        {
            void* pLocal2 = operator new(40);
            pArg1->p58 = pLocal2 ? sub_0000000143427210((Object_143427210*)pLocal2, (void*)sub_00000001434791E0, 0, pArg3) : 0;
            if (sub_0000000143476060(pArg3->n00))
            {
                void* pLocal3 = pArg1->p58;
                void* pLocal4;
                if (pLocal3)
                {
                    pLocal4 = ((Interface_143478840*)pLocal3)->vf0(1);
                }
                else
                {
                    pLocal4 = 0;
                }
                void* pLocal5 = 0;
                sub_0000000143424FD0(&pLocal1);
                return pLocal5;
            }
        }
        void* pLocal6 = pArg1->p58;
        sub_00000001434277C0((Object_1434277C0*)pLocal6, (long long)pArg2, 0, pArg3);
        if (sub_000000014347A7A0(pArg3->n00))
        {
            ((Interface_143478840_1*)pArg1)->vf17();
        }
        else
        {
            void* pLocal7 = pArg2;
            void* pLocal8;
            if (pLocal7)
            {
                pLocal8 = ((Interface_143478840_2*)pLocal7)->vf0(1);
            }
            else
            {
                pLocal8 = 0;
            }
            pArg2 = 0;
        }
        sub_0000000143424FD0(&pLocal1);
    }
    if (pArg2)
    {
        ((Interface_143478840_1*)pArg1)->vf3();
    }
    return pArg2;
}
