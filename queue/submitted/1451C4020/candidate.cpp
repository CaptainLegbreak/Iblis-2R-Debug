// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1451C4020;
struct Object_1451C4020_1;
struct Object_1451C4020_2;
struct Object_1451C4020_3;
struct Object_1451C4020_4;
struct Object_1451C4020_5;
struct Object_1451C4020_6;
struct Object_1451C4020_7;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1451C4020
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0xA0];
    unsigned char nB8;                  // 0xB8
};
struct Object_1451C4020_1
{
    void* p00;                          // 0x00
};
struct Object_1451C4020_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x28];
    int n48;                            // 0x48
    char _unk0x4C[0x64];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x5F];
    unsigned char n110;                 // 0x110
};
struct Object_1451C4020_3
{
    void* _unk0x00[2];
};
struct Object_1451C4020_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1451C4020_5
{
    long long _unk0x00[5];
};
struct Object_1451C4020_6
{
    void* p00;                          // 0x00
};
struct Object_1451C4020_7
{
    void* _unk0x00[2];
};
struct Interface_1451C4020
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
    virtual bool vf17();
    virtual void vf18();
    virtual void* vf19(int, int, Temp, void*, void*, unsigned char);
};
struct Interface_1451C4020_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int, int, void*, void*, int);
};

extern char g_000000014B89BDF0[];   // 0x000000014B89BDF0
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void Trap();   // 0x00000001450398C0
void* sub_00000001451B3150(void*, void*, void*);   // 0x00000001451B3150
void* sub_00000001451B3210(void*, void*, void*);   // 0x00000001451B3210
void sub_00000001451B4AF0(void*, void*);   // 0x00000001451B4AF0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_00000001451B60C0(void*);   // 0x00000001451B60C0
void sub_00000001451B6540(void*, void*);   // 0x00000001451B6540
void* sub_00000001451B7110(void*, void*);   // 0x00000001451B7110
bool sub_00000001451B75C0(void*);   // 0x00000001451B75C0
int sub_00000001451B8D20(void*);   // 0x00000001451B8D20
int sub_00000001451B8F90(void*);   // 0x00000001451B8F90
void sub_00000001451B9180(void*, void*, void*);   // 0x00000001451B9180
void* sub_00000001451BA920(void*, void*);   // 0x00000001451BA920

// 0x00000001451C4020
void sub_00000001451C4020(Object_1451C4020_2* pArg1, Object_1451C4020* pArg2)
{
    if (!((Interface_1451C4020*)pArg1)->vf17())
    {
        if (true)
        {
            Trap();
        }
        if (sub_00000001451B75C0(&pArg2->nB8))
        {
            void* pLocal1 = &pArg2->nB8;
            void* pLocal3;
            void* pLocal2 = &pLocal3;
            sub_00000001451B9180(pLocal1, ((Object_1451C4020_1*)sub_00000001451B5070(pLocal2, 6, 6))->p00, g_000000014B89BDF0);
        }
        return;
    }
    int nLocal4 = pArg1->n48 + 1;
    pArg1->n48 = nLocal4;
    unsigned int nLocal5 = nLocal4;
    Object_1451C4020_3 tLocal7;
    int nLocal6 = sub_00000001451B8D20(sub_00000001451B3150(&tLocal7, &pArg1->n110, pArg2));
    Object_1451C4020_4 tLocal8;
    tLocal8.n00 = pArg2->n04;
    tLocal8.n04 = pArg2->n08;
    tLocal8.n08 = nLocal6;
    Object_1451C4020_5 tLocal9;
    sub_00000001451B4AF0(&tLocal9, &pArg2->nB8);
    void* pLocal10 = &pArg1->nB0;
    void* pLocal11 = (void*)(unsigned long long)nLocal5;
    sub_00000001451B6540(sub_00000001451B7110(pLocal10, &pLocal11), &tLocal8);
    sub_00000001451B60C0(&tLocal8);
    void* pLocal13;
    void* pTemp;
    void* pLocal12 = ((Interface_1451C4020*)pArg1)->vf19(pArg2->n04, pArg2->n08, *(Temp*)sub_0000000143CB8920(pTemp = &pLocal13), (void*)(unsigned long long)nLocal5, pArg2->p10, 1);
    Object_1451C4020_7 tLocal15;
    int nLocal14 = sub_00000001451B8F90(sub_00000001451B3210(&tLocal15, pArg2, &pArg1->n110));
    ((Interface_1451C4020_1*)pArg1->p18)->vf3(pArg2->n04, pArg2->n08, sub_00000001451BA920(pArg1, (void*)(unsigned long long)nLocal5), pLocal12, nLocal14);
}
