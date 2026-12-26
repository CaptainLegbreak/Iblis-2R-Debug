// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145151F50;
struct Object_145151F50_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_145151F50
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x6F];
    unsigned char n258;                 // 0x258
};
struct Object_145151F50_1
{
    void* _unk0x00[2];
};
struct Interface_145151F50
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2(void*);
};
struct Interface_145151F50_1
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
    virtual bool vf9(void*, Temp);
};
struct Interface_145151F50_2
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
    virtual bool vf10(void*);
};

struct Temp_145157D20
{
    Temp_145157D20(int);   // 0x0000000145157100
    // iblis: differs a constructor
    ~Temp_145157D20();   // 0x0000000145157D20
    void* aData[3];
};
void sub_0000000145157B00(void*);   // 0x0000000145157B00
bool sub_00000001451583E0(void*);   // 0x00000001451583E0
void* sub_0000000145158440(void*);   // 0x0000000145158440
void* sub_0000000145158460(void*);   // 0x0000000145158460
void sub_000000014515CD00(void*, void*);   // 0x000000014515CD00

// 0x0000000145151F50
bool sub_0000000145151F50(Object_145151F50* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n258;
    Object_145151F50_1 tLocal2;
    sub_000000014515CD00(pLocal1, &tLocal2);
    if (sub_00000001451583E0(&tLocal2))
    {
        void* pLocal3 = sub_0000000145158460(&tLocal2);
        unsigned char nLocal4 = (unsigned char)((Interface_145151F50*)pLocal3)->vf2(pArg2);
        sub_0000000145157B00(&tLocal2);
        return *(bool*)&nLocal4;
    }
    void* pLocal7;
    void* pLocal6;
    unsigned char nLocal5 = nArg3 ? (pLocal6 = sub_0000000145158440(&pArg1->n1E8), ((Interface_145151F50_1*)pLocal6)->vf9(pArg2, Temp{ (void*)&(const Temp_145157D20&)Temp_145157D20(nArg3) })) : (pLocal7 = sub_0000000145158440(&pArg1->n1E8), ((Interface_145151F50_2*)pLocal7)->vf10(pArg2));
    sub_0000000145157B00(&tLocal2);
    return *(bool*)&nLocal5;
}
