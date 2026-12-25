// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140385960;
struct Object_143C643E0;
struct Object_143C6BDF0;
struct Object_143C6BDF0_1;
struct Object_143C6DE80;
struct Object_143D07540;
struct Object_143D86270_2;
struct Object_143D87EE0;
struct Object_143D8C2A0;
struct sub_0000000143CA1600_Record;
struct Object_143D85E20;
struct Object_143D85E20_1;
struct Object_143D85E20_2;
struct Object_143D85E20_3;
struct Object_143D85E20_4;
struct Object_143D85E20_5;
struct Object_143D85E20_6;
struct Object_143D87EE0
{
    Object_143D87EE0(void*&&, Object_143D85E20_1*&&, void*, void*, void*);   // 0x0000000143D87EE0
    Object_143D87EE0(const Object_143D87EE0&);
    void* _unk0x00[13];
};
struct Object_143D85E20
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143D85E20_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_143D85E20_2
{
    long long _unk0x00[4];
};
struct Object_143D85E20_3
{
    char _unk0x00[0x50D468];
    unsigned char n50D468;              // at 0x50D468
    char _unk0x50D469[0x2E97];
    unsigned char n510300;              // at 0x510300
};
struct Object_143D85E20_4
{
    long long _unk0x00[5];
};
struct Object_143D85E20_5
{
    long long _unk0x00[30];
};
struct Object_143D85E20_6
{
    long long _unk0x00[30];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
extern char g_0000000148654832[];   // 0x0000000148654832
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
float sub_0000000143C643E0(Object_143C643E0*);   // 0x0000000143C643E0
void sub_0000000143C6BDF0(Object_143C6BDF0*, Object_143C6BDF0_1*);   // 0x0000000143C6BDF0
void sub_0000000143C6DE80(Object_143C6DE80*, int*);   // 0x0000000143C6DE80
void* sub_0000000143C8DD80(void*);   // 0x0000000143C8DD80
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07540(Object_143D07540*, int, void*, void*);   // 0x0000000143D07540
float sub_0000000143D86270(Object_143D86270_2*, void*, void*, int);   // 0x0000000143D86270
void sub_0000000143D86C50(void*, Object_143D87EE0);   // 0x0000000143D86C50
// iblis: differs an object is passed by value
void* sub_0000000143D87640(void*);   // 0x0000000143D87640
bool sub_0000000143D8C2A0(Object_143D8C2A0*, void*, void*);   // 0x0000000143D8C2A0
void sub_0000000144955100(void*, void*, void*, void*, void*, void*);   // 0x0000000144955100
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143D85E20
float sub_0000000143D85E20(Object_143D85E20_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143D85E20 tLocal1;
    sub_0000000140385960((Object_140385960*)(&tLocal1));
    tLocal1.n00 = 7;
    Erase(&tLocal1.n08, pArg2);
    if (pArg1->p00)
    {
        Object_143D85E20_2 tLocal2;
        sub_0000000144B4B120(&tLocal2);
        void* pLocal3 = sub_0000000143C8DD80(&((Object_143D85E20_3*)sub_0000000143CA1600())->n50D468);
        if (sub_0000000143D8C2A0((Object_143D8C2A0*)pLocal3, &tLocal1.n08, &tLocal2))
        {
            void* pLocal4 = sub_0000000143D87640(pArg1->p00);
            Object_143D85E20_4 tLocal5;
            sub_0000000143D86C50(&tLocal5, Object_143D87EE0((void*)((void*)sub_0000000143D86270), +pArg1, pArg2, pArg3, g_0000000148654832));
            sub_0000000144955100(pLocal4, &pArg1->n08, &pArg1->n28, &tLocal2, pArg3, &tLocal5);
            ((Inner_141321170*)(&tLocal5))->Inner_141321170::~Inner_141321170();
        }
        else
        {
            void* pLocal6 = &((Object_143D85E20_3*)sub_0000000143CA1600())->n510300;
            sub_0000000143C6BDF0((Object_143C6BDF0*)pLocal6, (Object_143C6BDF0_1*)(&tLocal1));
            void* pLocal7 = &((Object_143D85E20_3*)sub_0000000143CA1600())->n510300;
            Object_143D85E20_5 tLocal9;
            void* pLocal8 = sub_0000000143D07540((Object_143D07540*)(&tLocal9), 10, &tLocal1, pArg3);
            sub_0000000143C6DE80((Object_143C6DE80*)pLocal7, (int*)pLocal8);
            sub_0000000143C643E0((Object_143C643E0*)(&tLocal9));
        }
        sub_0000000144B4B170(&tLocal2);
    }
    else
    {
        void* pLocal10 = &((Object_143D85E20_3*)sub_0000000143CA1600())->n510300;
        Object_143D85E20_6 tLocal12;
        void* pLocal11 = sub_0000000143D07540((Object_143D07540*)(&tLocal12), 11, &tLocal1, pArg3);
        sub_0000000143C6DE80((Object_143C6DE80*)pLocal10, (int*)pLocal11);
        sub_0000000143C643E0((Object_143C643E0*)(&tLocal12));
    }
    return sub_0000000140356AD0(&tLocal1);
}
