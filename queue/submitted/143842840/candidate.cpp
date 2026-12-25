// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_14384DA10;
struct Object_143851CD0;
struct Object_1438598B0;
struct Object_143842840;
struct Object_143842840_1;
struct Object_143842840_2;
struct Object_143842840_3;
struct Object_143842840
{
    void* _unk0x00[3];
};
struct Object_143842840_1
{
    void* _unk0x00[3];
};
struct Object_143842840_2
{
    long long _unk0x00[36];
};
struct Object_143842840_3
{
    long long _unk0x00[5];
};
struct Interface_143842840
{
    virtual void vf0();
    virtual void* vf1();
};
struct Interface_143842840_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, int);
};
struct Interface_143842840_2
{
    virtual void vf0();
    virtual void vf1(void*, int);
    virtual void* vf2();
};

extern char g_00000001482CC139[];   // 0x00000001482CC139
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0
void begin(void*, void*);   // 0x0000000143840590
void* end(void*, void*);   // 0x0000000143840630
void* sub_0000000143846530(void*, void*);   // 0x0000000143846530
void sub_0000000143847260(void*, unsigned long long);   // 0x0000000143847260
void sub_0000000143849620(void*);   // 0x0000000143849620
void sub_0000000143849680(void*);   // 0x0000000143849680
bool sub_000000014384AD70(void*, void*);   // 0x000000014384AD70
void sub_000000014384B1E0(void*);   // 0x000000014384B1E0
void* sub_000000014384DA10(Object_14384DA10*);   // 0x000000014384DA10
void* sub_0000000143850770(void*);   // 0x0000000143850770
void* sub_0000000143850A20(void*);   // 0x0000000143850A20
void* sub_0000000143851570(void*);   // 0x0000000143851570
void* sub_0000000143851CD0(Object_143851CD0*, void*);   // 0x0000000143851CD0
void* sub_00000001438598B0(Object_1438598B0*);   // 0x00000001438598B0

// 0x0000000143842840
void* sub_0000000143842840(void* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal2 = 2;
    void* pLocal1 = 0;
    void* pLocal3 = sub_0000000143846530(pArg1, (void*)"preview");
    Object_143842840 tLocal4;
    begin(pArg1, &tLocal4);
    Object_143842840_1 tLocal6;
    unsigned char nLocal5;
    for (; (nLocal5 = (unsigned char)sub_000000014384AD70(&tLocal4, end(pArg1, &tLocal6)), sub_0000000143849620(&tLocal6), nLocal5); sub_000000014384B1E0(&tLocal4))
    {
        sub_0000000143847260(pArg2, (unsigned long long)sub_0000000143851570(&tLocal4));
        void* pLocal7 = sub_000000014384DA10((Object_14384DA10*)(&tLocal4));
        sub_0000000143847260(pArg2, (unsigned long long)((Interface_143842840*)pLocal7)->vf1());
        Object_143842840_2 tLocal8;
        sub_00000001438598B0((Object_1438598B0*)(&tLocal8));
        void* pLocal9 = sub_000000014384DA10((Object_14384DA10*)(&tLocal4));
        ((Interface_143842840_1*)pLocal9)->vf3(&tLocal8, nLocal2);
        Object_143842840_3 tLocal10;
        sub_0000000143851CD0((Object_143851CD0*)(&tLocal8), &tLocal10);
        sub_00000001431EFEF0(pArg2, (int)(long long)sub_0000000143850A20(&tLocal10));
        if (sub_000000014384DA10((Object_14384DA10*)(&tLocal4)) == pLocal3)
        {
            pLocal1 = ((Interface_143842840_2*)pArg2)->vf2();
        }
        ((Interface_143842840_2*)pArg2)->vf1(sub_0000000143850770(&tLocal10), (int)(long long)sub_0000000143850A20(&tLocal10));
        sub_0000000140886B70((Object_140886B70*)(&tLocal10));
        sub_0000000143849680(&tLocal8);
    }
    sub_0000000143849620(&tLocal4);
    sub_0000000143847260(pArg2, (unsigned long long)g_00000001482CC139);
    return pLocal1;
}
