// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143427990;
struct Object_14349DD90;
struct Object_14349DD90
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Interface_14349DD90
{
    virtual void* vf0(int);
};
struct Interface_14349DD90_1
{
    virtual void vf0();
    virtual bool vf1(int, int);
};
struct Interface_14349DD90_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(int, int);
};

extern char g_000000014B07A0E0[];   // 0x000000014B07A0E0
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
void* sub_0000000143451D60(void*, void*, void*);   // 0x0000000143451D60
void* sub_0000000143495E50(void*, void*, void*, void*);   // 0x0000000143495E50
char sub_000000014349D7E0(int);   // 0x000000014349D7E0
void sub_000000014349E840(void*);   // 0x000000014349E840

// 0x000000014349DD90
void* sub_000000014349DD90(Object_14349DD90* pArg1, int nArg2, int nArg3)
{
    void* pLocal4 = 0;
    int nLocal5 = 0;
    void* pLocal6;
    sub_0000000143424F60(&pLocal6, g_000000014B07A0E0);
    if (!pArg1->p08)
    {
        void* pLocal7 = operator new(40);
        void* pLocal8 = pLocal7 ? sub_0000000143495E50(pLocal7, (void*)sub_000000014349E840, 0, &nLocal5) : 0;
        if (sub_000000014349D7E0(nLocal5) || !pLocal8)
        {
            void* pLocal9 = pLocal8;
            void* pLocal10;
            if (pLocal9)
            {
                pLocal10 = ((Interface_14349DD90*)pLocal9)->vf0(1);
            }
            else
            {
                pLocal10 = 0;
            }
            void* pLocal1 = 0;
            sub_0000000143424FD0(&pLocal6);
            return pLocal1;
        }
        pArg1->p08 = pLocal8;
    }
    else
    {
        int nLocal11 = sub_00000001433FEE50(pArg1->p08);
        while ((--nLocal11, nLocal11 >= 0))
        {
            void* pLocal12 = pArg1->p08;
            pLocal4 = sub_0000000143427990((Object_143427990*)pLocal12, nLocal11);
            if (pLocal4 && (char)((Interface_14349DD90_1*)pLocal4)->vf1(nArg2, nArg3))
            {
                void* pLocal2 = pLocal4;
                sub_0000000143424FD0(&pLocal6);
                return pLocal2;
            }
        }
    }
    pLocal4 = ((Interface_14349DD90_2*)pArg1)->vf2(nArg2, nArg3);
    if (pLocal4)
    {
        void* pLocal13 = pArg1->p08;
        sub_0000000143451D60(pLocal13, pLocal4, &nLocal5);
    }
    void* pLocal3 = pLocal4;
    sub_0000000143424FD0(&pLocal6);
    return pLocal3;
}
