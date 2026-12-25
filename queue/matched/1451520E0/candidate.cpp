// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1451520E0;
struct Object_1451520E0_1;
struct Object_1451520E0_2;
struct Object_1451520E0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x6F];
    unsigned char n258;                 // 0x258
};
struct Object_1451520E0_1
{
    void* _unk0x00[2];
};
struct Object_1451520E0_2
{
    void* _unk0x00[3];
};
struct Interface_1451520E0
{
    virtual void vf0();
    virtual bool vf1(void*, void*, void*);
};
struct Interface_1451520E0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*, void*, void*, void*);
};
struct Interface_1451520E0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*, void*, void*);
};

void* sub_0000000145157100(void*, int);   // 0x0000000145157100
void sub_0000000145157B00(void*);   // 0x0000000145157B00
void sub_0000000145157D20(void*);   // 0x0000000145157D20
bool sub_00000001451583E0(void*);   // 0x00000001451583E0
void* sub_0000000145158440(void*);   // 0x0000000145158440
void* sub_0000000145158460(void*);   // 0x0000000145158460
void sub_000000014515CD00(void*, void*);   // 0x000000014515CD00

// 0x00000001451520E0
unsigned char sub_00000001451520E0(Object_1451520E0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    void* pLocal1 = &pArg1->n258;
    Object_1451520E0_1 tLocal2;
    sub_000000014515CD00(pLocal1, &tLocal2);
    if (sub_00000001451583E0(&tLocal2))
    {
        void* pLocal3 = sub_0000000145158460(&tLocal2);
        unsigned char nLocal4 = (unsigned char)((Interface_1451520E0*)pLocal3)->vf1(pArg2, pArg3, pArg4);
        sub_0000000145157B00(&tLocal2);
        return (unsigned char)nLocal4;
    }
    if (nArg5)
    {
        void* pLocal5 = sub_0000000145158440(&pArg1->n1E8);
        Object_1451520E0_2 tLocal7;
        unsigned char nLocal6 = (unsigned char)((Interface_1451520E0_1*)pLocal5)->vf7(pArg2, pArg3, pArg4, sub_0000000145157100(&tLocal7, nArg5));
        sub_0000000145157D20(&tLocal7);
        sub_0000000145157B00(&tLocal2);
        return (unsigned char)nLocal6;
    }
    void* pLocal8 = sub_0000000145158440(&pArg1->n1E8);
    unsigned char nLocal9 = (unsigned char)((Interface_1451520E0_2*)pLocal8)->vf8(pArg2, pArg3, pArg4);
    sub_0000000145157B00(&tLocal2);
    return (unsigned char)nLocal9;
}
