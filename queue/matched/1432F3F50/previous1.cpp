// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432F3F50;
struct Object_1432F3F50_1;
struct Object_1432F3F50_2;
struct Object_1432F3F50_3;
struct Object_1432F3F50_4;
struct Object_1432F3F50_5;
struct Object_1432F3F50_6;
struct Object_1432F3F50_7;
struct Object_1432F3F50
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_1432F3F50_1
{
    void* _unk0x00[3];
};
struct Object_1432F3F50_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1432F3F50_3
{
    void* _unk0x00[6];
};
struct Object_1432F3F50_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432F3F50_5
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1432F3F50_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1432F3F50_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1432F3F50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1432F3F50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void sub_0000000143300BB0(void*, void*);   // 0x0000000143300BB0
void sub_00000001433202B0(void*, void*);   // 0x00000001433202B0
void sub_0000000143322870(void*);   // 0x0000000143322870
bool sub_0000000143323770(void*, void*);   // 0x0000000143323770
void* sub_0000000143323C10(void*);   // 0x0000000143323C10
void sub_0000000143323D70(void*);   // 0x0000000143323D70
void sub_000000014332ADA0(void*);   // 0x000000014332ADA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014334FEF0(void*, void*);   // 0x000000014334FEF0
void* sub_0000000143350070(void*);   // 0x0000000143350070
void sub_00000001433508B0(void*, void*);   // 0x00000001433508B0
void* sub_00000001433509A0(void*);   // 0x00000001433509A0

// 0x00000001432F3F50
void sub_00000001432F3F50(Object_1432F3F50_7* pArg1, void* pArg2)
{
    Object_1432F3F50* pLocal1 = (Object_1432F3F50*)pArg2;
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->n30;
        Object_1432F3F50_1 tLocal3;
        sub_000000014334FEF0(pLocal2, &tLocal3);
        Object_1432F3F50_2 tLocal4;
        sub_00000001433508B0(pLocal2, &tLocal4);
        for (; sub_0000000143323770(&tLocal3, &tLocal4); sub_0000000143323D70(&tLocal3))
        {
            sub_00000001433202B0(&tLocal4.n18, sub_0000000143323C10(&tLocal3));
            Object_1432F3F50_3 tLocal6;
            Object_1432F3F50_5* pLocal5 = (Object_1432F3F50_5*)(&tLocal6);
            void* pLocal7 = pLocal5;
            Object_1432F3F50_4* pLocal8 = (Object_1432F3F50_4*)sub_0000000143350070(pLocal7);
            void* pLocal9 = sub_00000001433509A0(pLocal7);
            for (; pLocal8 != pLocal9; pLocal8 = (Object_1432F3F50_4*)(&pLocal8->n08))
            {
                void* pLocal10 = pLocal8->p00;
                ((Interface_1432F3F50*)pLocal10)->vf2();
            }
            void* pLocal11 = &pLocal5->n18;
            Object_1432F3F50_6* pLocal12 = (Object_1432F3F50_6*)sub_0000000143350070(pLocal11);
            void* pLocal13 = sub_00000001433509A0(pLocal11);
            for (; pLocal12 != pLocal13; pLocal12 = (Object_1432F3F50_6*)(&pLocal12->n08))
            {
                void* pLocal14 = pLocal12->p00;
                ((Interface_1432F3F50_1*)pLocal14)->vf2();
            }
            sub_0000000143322870(&tLocal4.n18);
        }
        sub_000000014332ADA0(&pLocal1->n18);
        sub_0000000143300BB0(pArg1->p10, pLocal1);
    }
}
