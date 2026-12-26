// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403916E0_1;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_1408BF020;
struct UNIT;
struct Values_1408BF0E0;
struct Object_1408BF0E0;
struct Object_1408BF0E0_1;
struct Object_1408BF0E0_2;
struct Object_1408BF0E0_3;
struct Object_1408BF0E0_4;
struct Object_1408BF0E0_5;
struct Values_1408BF0E0
{
    int n0;
    int n1;
};

struct Object_1408BF0E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF0E0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408BF0E0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF0E0_3
{
    void* p00;                          // 0x00
};
struct Object_1408BF0E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1408BF0E0_5
{
    void* p00;                          // 0x00
};
struct Interface_1408BF0E0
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void* vf25(const Values_1408BF0E0&);
};

void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
float sub_00000001408BEF50(void*, void*, float, float);   // 0x00000001408BEF50
float sub_00000001408BF020(Object_1408BF020*, float, float);   // 0x00000001408BF020
void sub_00000001408C1D40(void*, void*);   // 0x00000001408C1D40
float sub_00000001408C2960(void***, int, int);   // 0x00000001408C2960

// 0x00000001408BF0E0
void* sub_00000001408BF0E0(void* pArg1, Object_1408BF0E0_5* pArg2, Object_1408BF0E0_3* pArg3, float fArg4, float fArg5, Object_1408BF0E0_1* pArg6)
{
    float fLocal1 = 3.402823466e+38f;
    Object_1408BF0E0 tLocal2;
    tLocal2.n00 = -1;
    tLocal2.n04 = -1;
    void* pLocal3 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
    void* pLocal4;
    sub_00000001408C1D40(&pLocal4, pArg3);
    int nLocal5 = pArg6->n00;
    for (; nLocal5 < pArg6->n00 + pArg6->n08; ++nLocal5)
    {
        int nLocal6 = pArg6->n04;
        for (; nLocal6 < pArg6->n04 + pArg6->n0C; ++nLocal6)
        {
            void* pLocal7 = ((Interface_1408BF0E0*)pArg1)->vf25(Values_1408BF0E0{ nLocal5, nLocal6 });
            if (pLocal7 && pLocal7 != pLocal3)
            {
                Object_1408BF0E0_2 tLocal8;
                tLocal8.n00 = nLocal5;
                tLocal8.n04 = nLocal6;
                void* pLocal9 = sub_00000001403916E0((Object_1403916E0_1*)(&tLocal8));
                float fLocal10 = sub_00000001408BEF50(pArg3->p00, pLocal9, fArg4, fArg5);
                float fLocal11 = sub_00000001408C2960((void***)(&pLocal4), nLocal5, nLocal6);
                float fLocal12 = sub_00000001408BF020((Object_1408BF020*)pArg1, fLocal10, fLocal11);
                if (fLocal1 > fLocal12)
                {
                    fLocal1 = fLocal12;
                    Object_1408BF0E0_4 tLocal13;
                    tLocal13.n00 = UnitGetGameX((UNIT*)pLocal7);
                    tLocal13.n04 = UnitGetGameY((UNIT*)pLocal7);
                    *(long long*)((char*)&tLocal2 + 0) = *(long long*)((char*)&tLocal13 + 0);
                }
            }
        }
    }
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal2 + 0));
    return pArg2;
}
