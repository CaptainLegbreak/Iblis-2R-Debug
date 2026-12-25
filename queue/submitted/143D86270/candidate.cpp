// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object;
struct Object_140385960;
struct Object_1404AAC00;
struct Object_143C643E0;
struct Object_143C6DE80;
struct Object_143C6EDD0;
struct Object_143D07540;
struct sub_0000000143CA1600_Record;
struct Object_143D86270;
struct Object_143D86270_1;
struct Object_143D86270_2;
struct Object_143D86270_3;
struct Object_143D86270_4;
struct Object_143D86270_5;
struct Object_143D86270_6;
struct Object_143D86270_7;
struct Object_143D86270
{
    long long _unk0x00[5];
};
struct Object_143D86270_1
{
    char _unk0x00[0x510300];
    unsigned char n510300;              // at 0x510300
};
struct Object_143D86270_2
{
    Object_143D86270_3* p00;            // 0x00
};
struct Object_143D86270_3
{
    char _unk0x00[0x50CAA0];
    unsigned char n50CAA0;              // at 0x50CAA0
};
struct Object_143D86270_4
{
    void* _unk0x00[2];
};
struct Object_143D86270_5
{
    void* _unk0x00[2];
};
struct Object_143D86270_6
{
    void* _unk0x00[2];
};
struct Object_143D86270_7
{
    void* _unk0x00[2];
};

struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140601020(void*, void*);   // 0x0000000140601020
float sub_0000000143C643E0(Object_143C643E0*);   // 0x0000000143C643E0
void sub_0000000143C6DB90(Object_143C6EDD0*, int*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000143C6DB90
void sub_0000000143C6DE80(Object_143C6DE80*, int*);   // 0x0000000143C6DE80
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
int sub_0000000143C89300(void*);   // 0x0000000143C89300
int sub_0000000143C89320(void*);   // 0x0000000143C89320
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07540(Object_143D07540*, int, void*, void*);   // 0x0000000143D07540

// one object in the frame
struct Group_143D86270_1
{
    int nLocal1;
    Object_143D86270 tLocal2;
};

// 0x0000000143D86270
float sub_0000000143D86270(Object_143D86270_2* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Group_143D86270_1 tGroup1;

    sub_0000000140385960((Object_140385960*)(&tGroup1.nLocal1));
    tGroup1.nLocal1 = 7;
    Erase(&tGroup1.tLocal2, pArg2);
    if (nArg4)
    {
        void* pLocal3 = &((Object_143D86270_1*)sub_0000000143CA1600())->n510300;
        char aLocal5[240];
        void* pLocal4 = sub_0000000143D07540((Object_143D07540*)aLocal5, 11, &tGroup1.nLocal1, pArg3);
        sub_0000000143C6DE80((Object_143C6DE80*)pLocal3, (int*)pLocal4);
        sub_0000000143C643E0((Object_143C643E0*)aLocal5);
    }
    else
    {
        unsigned int nLocal6 = pArg1->p00 ? (unsigned int)sub_0000000143C89320(sub_0000000143C891A0(&pArg1->p00->n50CAA0)) : 0;
        unsigned int nLocal7 = pArg1->p00 ? (unsigned int)sub_0000000143C89300(sub_0000000143C84C70(&pArg1->p00->n50CAA0)) : 0;
        void* pLocal8 = &((Object_143D86270_1*)sub_0000000143CA1600())->n510300;
        Object_143D86270_4 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal9);
        Object_143D86270_5 tLocal13;
        void* pLocal12 = &tLocal13;
        void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal12);
        Object_143D86270_6 tLocal16;
        void* pLocal15 = &tLocal16;
        void* pLocal17 = (void*)(unsigned long long)nLocal7;
        void* pLocal18 = sub_0000000140601020(pLocal15, &pLocal17);
        char aLocal19[56];
        sub_0000000140600F20((Object*)aLocal19);
        Object_143D86270_7 tLocal21;
        void* pLocal20 = &tLocal21;
        void* pLocal22 = (void*)(unsigned long long)nLocal6;
        void* pLocal23 = sub_0000000140601020(pLocal20, &pLocal22);
        sub_0000000143C6DB90((Object_143C6EDD0*)pLocal8, &tGroup1.nLocal1, pLocal23, aLocal19, pLocal18, pLocal14, pLocal11, pArg3, 0);
        ((sub_0000000149E89E30_Static*)aLocal19)->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    }
    return sub_0000000140356AD0(&tGroup1.nLocal1);
}
