// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143DA9A80;
struct Object_143C8BBE0;
struct Object_143C8BBE0_1;
struct Object_143C8BBE0_2;
struct Object_143C8BBE0_3;
struct Object_143C8BBE0_4;
struct Object_143C8BBE0_5;
struct Object_143C8BBE0_6;
struct Object_143C8BBE0_7;
struct Object_143C8BBE0_7;
struct Object_143C8BBE0_9;
struct Object_143C8BBE0_10;
struct Object_143C8BBE0_11;
struct Object_143C8BBE0_12;
struct Object_143C8BBE0_13;
struct Object_143C8BBE0_14;
struct Object_143C8BBE0
{
    char _unk0x00[0x2878];
    void* p2878;                        // 0x2878
    unsigned char n2880;                // 0x2880
};
struct Object_143C8BBE0_1
{
    void* _unk0x00[5];
};
struct Object_143C8BBE0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143C8BBE0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_143C8BBE0_4
{
    void* _unk0x00[3];
};
struct Object_143C8BBE0_5
{
    void* _unk0x00[5];
};
struct Object_143C8BBE0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143C8BBE0_7
{
    void* _unk0x00[2];
};
struct Object_143C8BBE0_9
{
    int n00;                            // 0x00
};
struct Object_143C8BBE0_10
{
    int n00;                            // 0x00
};
struct Object_143C8BBE0_11
{
    void* p00;                          // 0x00
};
struct Object_143C8BBE0_12
{
    long long _unk0x00[5];
};
struct Object_143C8BBE0_13
{
    unsigned char n00;                  // 0x00
};
struct Object_143C8BBE0_14
{
    void* _unk0x00[5];
};

struct Vector_143C98D40
{
    Vector_143C98D40(unsigned long long, void*);   // 0x0000000143C98D40
    void* _unk0x00[1];
};
namespace bgs {
namespace protocol {
namespace presence {
namespace v1 {
struct Field
{
    void* mutable_key();   // 0x0000000143CA0C30
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* mutable_value();   // 0x0000000143CA0CC0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
extern int g_000000014902D480;   // 0x000000014902D480
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void* sub_0000000143C891A0(void*);   // 0x0000000143C891A0
void* sub_0000000143C8F7D0(void*);   // 0x0000000143C8F7D0
void sub_0000000143C90EF0(void*, unsigned char);   // 0x0000000143C90EF0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void* sub_0000000143C96CA0(void*);   // 0x0000000143C96CA0
void* sub_0000000143C96CF0(void*);   // 0x0000000143C96CF0
void* sub_0000000143C96D50(void*);   // 0x0000000143C96D50
void* sub_0000000143C98020(void*);   // 0x0000000143C98020
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void* sub_0000000143C9A4A0(void*, void*);   // 0x0000000143C9A4A0
void* sub_0000000143CA03C0(void*);   // 0x0000000143CA03C0
void* sub_0000000143CA0550(void*);   // 0x0000000143CA0550
void sub_0000000143CA0E70(void*, int);   // 0x0000000143CA0E70
void sub_0000000143CA0EB0(void*, int);   // 0x0000000143CA0EB0
void sub_0000000143CA12B0(void*, int);   // 0x0000000143CA12B0
void sub_0000000143CA12F0(void*, void*);   // 0x0000000143CA12F0
void sub_0000000143CA13A0(void*, int);   // 0x0000000143CA13A0
void sub_0000000143CA13E0(void*, int);   // 0x0000000143CA13E0
void sub_0000000143CA1420(void*, int);   // 0x0000000143CA1420
void sub_0000000143CA1460(void*, void*);   // 0x0000000143CA1460
void* sub_0000000143CA14A0(void*);   // 0x0000000143CA14A0
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_00000001448302B0(void*, void*, void*, void*);   // 0x00000001448302B0
void* sub_0000000144BC0CB0(void*);   // 0x0000000144BC0CB0
void sub_0000000144BC0D00(void*);   // 0x0000000144BC0D00
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000143C8BBE0
void sub_0000000143C8BBE0(Object_143C8BBE0* pArg1, Object_143C8BBE0_3* pArg2)
{
    if (pArg1->p2878 && sub_0000000143DA9A80((Object_143DA9A80*)pArg1->p2878))
    {
        Object_143C8BBE0_1 tLocal1;
        sub_0000000144BC0CB0(&tLocal1);
        sub_0000000143CA13E0(&tLocal1, sub_0000000143C824C0(pArg1->p2878));
        unsigned char nLocal3;
        void* pLocal2 = sub_0000000143C98020(&nLocal3);
        unsigned long long nLocal4 = (unsigned long long)(&((Object_143C8BBE0_2*)sub_0000000143CA14A0(&pArg2->n08))->n01);
        Object_143C8BBE0_4 tLocal5;
        ((Vector_143C98D40*)(&tLocal5))->Vector_143C98D40::Vector_143C98D40(nLocal4, pLocal2);
        sub_0000000143CA1420(&tLocal1, pArg2->n00);
        sub_0000000143CA12B0(&tLocal1, pArg2->n04);
        void* pLocal6 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, 0))->mutable_key();
        int nLocal7 = g_000000014902D480;
        sub_0000000143CA13A0(pLocal6, nLocal7);
        void* pLocal8 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, 0))->mutable_key();
        sub_0000000143CA0EB0(pLocal8, 2);
        void* pLocal9 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, 0))->mutable_key();
        sub_0000000143CA0E70(pLocal9, 8);
        void* pLocal10 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, 0))->mutable_value();
        Object_143C8BBE0_5 tLocal12;
        void* pLocal11 = sub_0000000145691A60(&tLocal1, &tLocal12);
        sub_0000000143CA12F0(pLocal10, pLocal11);
        FreeBuffer(*(Buffer*)(&tLocal12));
        unsigned long long nLocal13 = 1;
        void* pLocal14 = &pArg2->n08;
        Object_143C8BBE0_6* pLocal15 = (Object_143C8BBE0_6*)sub_0000000143CA03C0(pLocal14);
        void* pLocal16 = sub_0000000143CA0550(pLocal14);
        for (; pLocal15 != pLocal16; pLocal15 = (Object_143C8BBE0_6*)(&pLocal15->n10))
        {
            Object_143C8BBE0_7 tLocal17;
            tLocal17 = *(Object_143C8BBE0_7*)pLocal15;
            Object_143C8BBE0_11* pLocal18 = (Object_143C8BBE0_11*)sub_0000000143C96D50(sub_0000000143C8F7D0(&tLocal17));
            Object_143C8BBE0_9* pLocal19 = (Object_143C8BBE0_9*)sub_0000000143C96CA0(sub_0000000143C8F7D0(&tLocal17));
            Object_143C8BBE0_10* pLocal20 = (Object_143C8BBE0_10*)sub_0000000143C96CF0(sub_0000000143C8F7D0(&tLocal17));
            sub_0000000143CA1420(&tLocal1, pLocal19->n00);
            sub_0000000143CA12B0(&tLocal1, pLocal20->n00);
            void* pLocal21 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, (void*)nLocal13))->mutable_key();
            int nLocal22 = g_000000014902D480;
            sub_0000000143CA13A0(pLocal21, nLocal22);
            void* pLocal23 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, (void*)nLocal13))->mutable_key();
            sub_0000000143CA0EB0(pLocal23, 2);
            void* pLocal24 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, (void*)nLocal13))->mutable_key();
            sub_0000000143CA0E70(pLocal24, 8);
            void* pLocal25 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, (void*)nLocal13))->mutable_key();
            void* pLocal26 = pLocal18->p00;
            sub_0000000143CA1460(pLocal25, pLocal26);
            void* pLocal27 = ((bgs::protocol::presence::v1::Field*)sub_0000000143C9A4A0(&tLocal5, (void*)nLocal13))->mutable_value();
            Object_143C8BBE0_12 tLocal29;
            void* pLocal28 = sub_0000000145691A60(&tLocal1, &tLocal29);
            sub_0000000143CA12F0(pLocal27, pLocal28);
            FreeBuffer(*(Buffer*)(&tLocal29));
            ++nLocal13;
        }
        Object_143C8BBE0_13 tLocal30 = {};
        Object_143C8BBE0_14 tLocal31;
        sub_0000000143C90EF0(&tLocal31, tLocal30.n00);
        void* pLocal32 = sub_0000000143C940E0(pArg1->p2878);
        void* pLocal33 = sub_0000000143C891A0(&pArg1->n2880);
        sub_00000001448302B0(pLocal32, pLocal33, &tLocal5, &tLocal31);
        ((Inner_141321170*)(&tLocal31))->Inner_141321170::~Inner_141321170();
        sub_0000000143C9A1B0(&tLocal5);
        sub_0000000144BC0D00(&tLocal1);
    }
}
