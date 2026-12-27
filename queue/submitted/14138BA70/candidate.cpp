// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_14113DB50_1;
struct Object_14138BA70;
struct Object_14138BA70_1;
struct Object_14138BA70_2;
struct Object_14138BA70_3;
struct Object_14138BA70_4;
struct Object_14138BA70_5;
struct Object_14138BA70_6;
struct Object_14138BA70_7;
struct Object_14138BA70_8;
struct Object_14138BA70_8;
struct Object_14138BA70_8;
struct Object_14138BA70_8;
struct Object_14138BA70_12;
struct Object_14138BA70_13;
struct Object_14138BA70_8;
struct Object_14138BA70
{
    void* p00;                          // 0x00
    Object_14138BA70_3* p08;            // 0x08
    Object_14138BA70_6* p10;            // 0x10
    void* p18;                          // 0x18
    Object_14138BA70_4* p20;            // 0x20
};
struct Object_14138BA70_1
{
    void* _unk0x00[2];
};
struct Object_14138BA70_2
{
    void* p00;                          // 0x00
};
struct Object_14138BA70_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14138BA70_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14138BA70_5
{
    void* _unk0x00[2];
};
struct Object_14138BA70_6
{
    void* p00;                          // 0x00
};
struct Object_14138BA70_7
{
    void* _unk0x00[2];
};
struct Object_14138BA70_8
{
    void* _unk0x00[8];
};
struct Object_14138BA70_12
{
    void* _unk0x00[2];
};
struct Object_14138BA70_13
{
    void* _unk0x00[2];
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001410630C0(void*, void*);   // 0x00000001410630C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014113C970(void*, unsigned char, void*, void*, void*, void*, void*, int);   // 0x000000014113C970
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
void* sub_00000001411445B0(void*, void*, void*, void*, void*, unsigned char);   // 0x00000001411445B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413ADB90();   // 0x00000001413ADB90

extern Object_14138BA70_8 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014138BA70
void sub_000000014138BA70(Object_14138BA70* pArg1, unsigned char nArg2, Object_14138BA70_2* pArg3)
{
    void* pLocal1 = pArg1->p00;
    Object_14138BA70_1 tLocal2;
    sub_000000014113DB50((Object_14113DB50_1*)pLocal1, &tLocal2, pArg3->p00, 1, 0);
    if (pArg1->p08->n00 && sub_00000001410495A0(&tLocal2, 0))
    {
        void* pLocal3 = sub_000000014113E6F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2)));
        if (pLocal3)
        {
            void* pLocal4 = pArg1->p00;
            Object_14138BA70_5 tLocal5;
            ((Class_1410686D0*)(&tLocal2))->operator=(sub_00000001411445B0(pLocal4, &tLocal5, pArg1->p10->p00, pArg1->p18, pLocal3, pArg1->p20->n00));
            ((SharedRef_140679190*)(&tLocal5))->SharedRef_140679190::~SharedRef_140679190();
        }
        else
        {
            Object_14138BA70_7 tLocal6;
            sub_00000001410630C0(&tLocal6, 0);
            ((Class_1410686D0*)(&tLocal2))->operator=(&tLocal6);
            ((SharedRef_140679190*)(&tLocal6))->SharedRef_140679190::~SharedRef_140679190();
        }
    }
    void* pLocal7 = pArg1->p00;
    Object_14138BA70_8 tLocal8;
    tLocal8 = g_000000014826EF50;
    Object_14138BA70_8 tLocal9;
    tLocal9 = tLocal8;
    Object_14138BA70_8 tLocal10;
    tLocal10 = tLocal9;
    Object_14138BA70_12 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_0000000140675AB0(pLocal11, pArg1->p18);
    Object_14138BA70_13 tLocal15;
    void* pLocal14 = &tLocal15;
    void* pLocal16 = sub_0000000140675AB0(pLocal14, &tLocal2);
    Object_14138BA70_8 tLocal17;
    tLocal17 = tLocal10;
    if (!sub_000000014113C970(pLocal7, nArg2, pLocal16, pLocal13, 0, 0, &tLocal17, 0))
    {
        pArg3->p00 = sub_00000001413ADB90();
    }
    ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
}
