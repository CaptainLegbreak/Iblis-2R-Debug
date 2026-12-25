// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIManagerStrc;
struct Object_1403916E0_1;
struct Object_14069E330;
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_141689760;
struct Object_1416872D0;
struct Object_1416872D0_1;
struct Object_1416872D0_2;
struct Object_1416872D0_3;
struct Object_1416872D0
{
    char _unk0x00[0xE4];
    unsigned char nE4;                  // 0xE4
    char _unk0xE5[0x3];
    void* pE8;                          // 0xE8
    char _unk0xF0[0x28];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x127];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x27];
    unsigned char n268;                 // 0x268
};
struct Object_1416872D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1416872D0_2
{
    void* _unk0x00[2];
};
struct Object_1416872D0_3
{
    void* p00;                          // 0x00
};
struct Interface_1416872D0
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(void*);
};
struct Interface_1416872D0_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void sub_0000000140557C60(void*, void*);   // 0x0000000140557C60
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* sub_00000001406B7CA0(Object_1406B7CA0_1*, Object_1406B7CA0*);   // 0x00000001406B7CA0
unsigned char sub_0000000140FAE2A0(void*, int*);   // 0x0000000140FAE2A0
int sub_0000000140FAF850(void*, void*);   // 0x0000000140FAF850
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
int sub_00000001415CE070(void*);   // 0x00000001415CE070
void sub_00000001415E7330(void*);   // 0x00000001415E7330
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141688E60(void*, int, int);   // 0x0000000141688E60
void* sub_0000000141689760(Object_141689760*, int);   // 0x0000000141689760
void* sub_000000014168BDA0(void*);   // 0x000000014168BDA0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001416872D0
int sub_00000001416872D0(Object_1416872D0* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n118;
    Object_1416872D0_1 tLocal2;
    tLocal2.n00 = -1;
    tLocal2.n04 = sub_0000000140FAF850(pLocal1, &tLocal2);
    if (pArg1->nE4 && GetGeneratedItemCount(pArg1) > 0 && nArg2 >= 0 && nArg2 < GetGeneratedItemCount(pArg1))
    {
        tLocal2.p08 = sub_000000014168BDA0(pArg1);
        sub_0000000140557C60(&pArg1->n118, &nArg2);
        sub_0000000141688E60(pArg1, nArg2, nArg4);
        if (pArg1->pE8)
        {
            void* pLocal3 = sub_0000000141689760((Object_141689760*)pArg1, nArg2);
            if (pLocal3)
            {
                void* pLocal4 = pArg1->pE8;
                void* pLocal6;
                void* pLocal5 = sub_00000001415B0EA0((Object_14069E330*)pLocal3, &pLocal6);
                ((Object_14069E330*)pLocal4)->sub_00000001415B0FE0((Object_1403916E0_1*)pLocal5);
                if (sub_0000000140336790() && sub_00000001415B5DE0(sub_00000001415B12B0(pArg1)))
                {
                    if (pArg1->n268)
                    {
                        void* pLocal7;
                        if (tLocal2.p08)
                        {
                            Object_1416872D0_2 tLocal8;
                            pLocal7 = sub_00000001406B7CA0((Object_1406B7CA0_1*)tLocal2.p08, (Object_1406B7CA0*)(&tLocal8));
                        }
                        else
                        {
                            tLocal2.n10 = 0;
                            tLocal2.n14 = 0;
                            void* pLocal9 = (void*)(*(long long*)((char*)&tLocal2 + 16));
                            pLocal7 = &pLocal9;
                        }
                        Object_1416872D0_3* pLocal10 = (Object_1416872D0_3*)pLocal7;
                        void* pLocal11 = pLocal10->p00;
                        ((Interface_1416872D0*)pLocal3)->vf20(pLocal11);
                    }
                    else
                    {
                        sub_00000001415E7330(pLocal3);
                    }
                }
            }
        }
    }
    else
    {
        sub_0000000140450F60(&pArg1->n118);
    }
    if (pArg1->pE8)
    {
        ((Interface_1416872D0_1*)pArg1->pE8)->vf9((unsigned char)sub_0000000140561820(&pArg1->n118));
        ((Interface_1416872D0_1*)pArg1->pE8)->vf10((unsigned char)sub_0000000140561820(&pArg1->n118));
    }
    if (sub_0000000140561820(&pArg1->n118) && !nArg3 && sub_0000000140FAE2A0(&pArg1->n118, &tLocal2.n04))
    {
        if (!sub_00000001403975D0(&pArg1->n240))
        {
            return sub_00000001406014D0(sub_000000014033DC20(&pArg1->n240), 0, 0, 0);
        }
        return sub_00000001415CE070(sub_000000014158F8B0());
    }
}
