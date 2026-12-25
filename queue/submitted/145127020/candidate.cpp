// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_144FCBB90;
struct Object_14504E6B0;
struct Object_14504E720_1;
struct Object_14504E780;
struct Object_145089AF0;
struct Object_145127020;
struct Object_145127020_1;
struct Object_145127020_2;
struct Object_145127020_3;
struct Object_145127020_4;
struct Object_145127020_5;
struct Object_145127020_6;
struct Object_145127020_7;
struct Object_145127020_8;
struct Object_145127020_9;
struct Object_145127020_10;
struct Object_145127020_11;
struct Object_145127020_12;
struct Object_145127020_13;
struct Object_145127020_14;
struct Object_145127020_15;
// passed by value
struct Value_145127020
{
    Value_145127020(const Value_145127020&);
    char _unk0x00[0x8];
    int _unk0x08;
};
struct Object_145127020
{
    long long _unk0x00[5];
};
struct Object_145127020_1
{
    long long _unk0x00[5];
};
struct Object_145127020_2
{
    long long _unk0x00[5];
};
struct Object_145127020_3
{
    long long _unk0x00[5];
};
struct Object_145127020_4
{
    long long _unk0x00[5];
};
struct Object_145127020_5
{
    void* _unk0x00[5];
};
struct Object_145127020_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_145127020_7
{
    void* _unk0x00[3];
};
struct Object_145127020_8
{
    void* _unk0x00[3];
};
struct Object_145127020_9
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_145127020_10
{
    void* _unk0x00[20];
};
struct Object_145127020_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_145127020_13
{
    long long _unk0x00[5];
};
struct Object_145127020_12
{
    Object_145127020_13 a00[1];
};
struct Object_145127020_14
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_145127020_15
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149CEBF30[];   // 0x0000000149CEBF30
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_0000000144FCBB90(Object_144FCBB90*, void**);   // 0x0000000144FCBB90
Value_145127020 sub_0000000145007520(void*);   // 0x0000000145007520
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void* sub_000000014504E6B0(Object_14504E6B0*, Value_145127020);   // 0x000000014504E6B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014504E720(Object_14504E720_1*);   // 0x000000014504E720
void sub_000000014504E780(Object_14504E780*);   // 0x000000014504E780
void* sub_000000014504FD80(void*, void*);   // 0x000000014504FD80
void sub_0000000145089AF0(Object_145089AF0*, void*, void*);   // 0x0000000145089AF0
bool sub_00000001450D79B0(void*);   // 0x00000001450D79B0
void* sub_000000014511C4F0(void*);   // 0x000000014511C4F0
bool sub_000000014512D570(void*, void*);   // 0x000000014512D570
void* sub_000000014512D8C0(void*);   // 0x000000014512D8C0
void* sub_000000014512D950(void*);   // 0x000000014512D950
void sub_000000014512DA60(void*);   // 0x000000014512DA60
void* sub_000000014512F9A0(void*);   // 0x000000014512F9A0
void sub_000000014512F9B0(void*, void*);   // 0x000000014512F9B0
void* sub_000000014512FF00(void*);   // 0x000000014512FF00
void* sub_000000014512FF20(void*, void*);   // 0x000000014512FF20

// one object in the frame
struct Group_145127020_17
{
    Object_145127020_7 tLocal17;
    Object_145127020_8 tLocal18;
};

// 0x0000000145127020
void sub_0000000145127020(Object_145127020_6* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145127020_12 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, (void const*)"None", (unsigned long long)Allocator_143E5C680(&nLocal2));
    unsigned char nLocal4;
    Object_145127020 tLocal3;
    String_143E5C680(&tLocal3, (void const*)"Fail", (unsigned long long)Allocator_143E5C680(&nLocal4));
    unsigned char nLocal6;
    Object_145127020_1 tLocal5;
    String_143E5C680(&tLocal5, (void const*)"Warn", (unsigned long long)Allocator_143E5C680(&nLocal6));
    unsigned char nLocal8;
    Object_145127020_2 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"Note", (unsigned long long)Allocator_143E5C680(&nLocal8));
    unsigned char nLocal10;
    Object_145127020_3 tLocal9;
    String_143E5C680(&tLocal9, (void const*)"Info", (unsigned long long)Allocator_143E5C680(&nLocal10));
    unsigned char nLocal12;
    Object_145127020_4 tLocal11;
    String_143E5C680(&tLocal11, (void const*)"Debug", (unsigned long long)Allocator_143E5C680(&nLocal12));
    void* pLocal13 = sub_00000001450149F0(pArg4);
    unsigned char nLocal15;
    Object_145127020_5 tLocal14;
    String_143E5C680(&tLocal14, (void const*)"Log Sources", (unsigned long long)Allocator_143E5C680(&nLocal15));
    sub_0000000145089AF0((Object_145089AF0*)pLocal13, &tLocal14, g_0000000149CEBF30);
    FreeBuffer(*(Buffer*)(&tLocal14));
    void* pLocal16 = &pArg1->n18;
    Group_145127020_17 tGroup17;

    sub_000000014512F9B0(pLocal16, &tGroup17.tLocal17);
    sub_000000014512FF20(pLocal16, &tGroup17.tLocal18);
    for (; sub_000000014512D570(&tGroup17.tLocal17, &tGroup17.tLocal18); sub_000000014512DA60(&tGroup17.tLocal17))
    {
        Object_145127020_11* pLocal19 = (Object_145127020_11*)sub_000000014512D950(&tGroup17.tLocal17);
        Object_145127020_10 tLocal22;
        sub_000000014504E6B0((Object_14504E6B0*)(&tLocal22), sub_0000000145007520(pArg4));
        sub_000000014504FD80(&tLocal22, &pLocal19->n00);
        sub_000000014504E780((Object_14504E780*)(&tLocal22));
        sub_000000014504FD80(&tLocal22, &tLocal1.a00[(unsigned int)sub_00000001450D79B0(sub_000000014511C4F0(&((Object_145127020_14*)sub_000000014512D8C0(&pLocal19->n28))->n28))]);
        sub_000000014504E780((Object_14504E780*)(&tLocal22));
        void* pLocal23 = &((Object_145127020_14*)sub_000000014512D8C0(&pLocal19->n28))->n38;
        Object_145127020_15* pLocal24 = (Object_145127020_15*)sub_000000014512F9A0(pLocal23);
        void* pLocal25 = sub_000000014512FF00(pLocal23);
        for (; pLocal24 != pLocal25; pLocal24 = (Object_145127020_15*)(&pLocal24->n08))
        {
            void* pLocal26 = pLocal24;
            sub_0000000144FCBB90((Object_144FCBB90*)(&tLocal22), (void**)pLocal26);
            sub_000000014504E780((Object_14504E780*)(&tLocal22));
        }
        sub_000000014504E720((Object_14504E720_1*)(&tLocal22));
    }
    VectorDestructorIterator((long long)(&tLocal1), 40, 6, (void(*)(void*))FreeBuffer);
    sub_00000001450110F0(pArg4);
}
