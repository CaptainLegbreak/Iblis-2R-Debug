// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1457B7460;
struct Object_1457B7460_1;
struct Object_1457B7460_2;
struct Object_1457B7460_3;
struct Object_1457B7460_4;
struct Object_1457B7460
{
    void* _unk0x00[5];
};
struct Object_1457B7460_1
{
    void* _unk0x00[2];
};
struct Object_1457B7460_2
{
    char _unk0x00[0x1E0];
    unsigned long long n1E0;            // 0x1E0
};
struct Object_1457B7460_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x97];
    void* pB0;                          // 0xB0
};
struct Object_1457B7460_4
{
    void* _unk0x00[2];
};
struct Interface_1457B7460
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void* vf4();
};
struct Interface_1457B7460_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_00000001457AA2A0(void*, void*);   // 0x00000001457AA2A0
bool sub_00000001457AA460(void*);   // 0x00000001457AA460
void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0
bool sub_00000001457B23E0(void*, void*);   // 0x00000001457B23E0
void* sub_00000001457B24D0(void*);   // 0x00000001457B24D0
void* sub_00000001457B25D0(void*);   // 0x00000001457B25D0
void* sub_00000001457B3970(void*, void*);   // 0x00000001457B3970
void* sub_00000001457B3D60(void*, void*);   // 0x00000001457B3D60
void* sub_00000001457BD100(void*, void*);   // 0x00000001457BD100
void* sub_00000001457BD1C0(void*);   // 0x00000001457BD1C0
void sub_00000001457BE040(void*);   // 0x00000001457BE040
void* sub_00000001457C19D0(void*, void*, void*);   // 0x00000001457C19D0
void* sub_00000001457F4DC0(void*);   // 0x00000001457F4DC0

// 0x00000001457B7460
void* sub_00000001457B7460(Object_1457B7460_3* pArg1, void* pArg2, void* pArg3)
{
    Object_1457B7460 tLocal1;
    sub_00000001457BD1C0(&tLocal1);
    void* pLocal2 = 0;
    void* pLocal3 = pArg3;
    void* pLocal4;
    sub_00000001457B3970(pLocal3, &pLocal4);
    void* pLocal5;
    sub_00000001457B3D60(pLocal3, &pLocal5);
    for (; sub_00000001457B23E0(&pLocal4, &pLocal5); sub_00000001457B25D0(&pLocal4))
    {
        Object_1457B7460_1 tLocal6;
        sub_00000001457AA2A0(&tLocal6, sub_00000001457B24D0(&pLocal4));
        if (!sub_00000001457AA460(&tLocal6))
        {
            sub_0000000145785E90(&tLocal6);
            continue;
        }
        void* pLocal7 = sub_00000001457AA4E0(&tLocal6);
        unsigned long long nLocal8 = (unsigned long long)((Interface_1457B7460*)pLocal7)->vf4();
        void* pLocal9 = sub_00000001457F4DC0((void*)nLocal8);
        unsigned long long nLocal10 = (unsigned long long)((char*)pLocal9 + nLocal8);
        if ((char*)pLocal2 + nLocal10 > (void*)((Object_1457B7460_2*)sub_0000000145786640(&pArg1->n18))->n1E0)
        {
            ((Interface_1457B7460_1*)pArg1->pB0)->vf5(&tLocal6);
            sub_0000000145785E90(&tLocal6);
            continue;
        }
        pLocal2 = (char*)pLocal2 + nLocal10;
        Object_1457B7460_4 tLocal11;
        sub_00000001457C19D0(&tLocal1, &tLocal11, &tLocal6);
        sub_0000000145785E90(&tLocal6);
    }
    sub_00000001457BD100(pArg2, &tLocal1);
    sub_00000001457BE040(&tLocal1);
    return pArg2;
}
