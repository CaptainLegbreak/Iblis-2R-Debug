// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D44C0;
struct Object_1403D45A0;
struct Object_1403D45D0;
struct Object_1403D5BA0;
struct Object_1403DD5A0;
struct Object_1403DC390;
struct Object_1403DC390_1;
struct Object_1403DC390_2;
struct Object_1403DC390_3;
struct Object_1403DC390_4;
struct Object_1403DC390_5;
struct Object_1403DC390
{
    void* _unk0x00[2];
};
struct Object_1403DC390_1
{
    void* _unk0x00[2];
};
struct Object_1403DC390_2
{
    unsigned long long n00;             // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1403DC390_3
{
    void* _unk0x00[2];
    unsigned long long n10;             // 0x10
    void* _unk0x18[1];
};
struct Object_1403DC390_4
{
    void* _unk0x00[3];
};
struct Object_1403DC390_5
{
    void* _unk0x00[2];
};

void* sub_00000001403D44C0(Object_1403D44C0*, double);   // 0x00000001403D44C0
void* sub_00000001403D45A0(Object_1403D45A0*);   // 0x00000001403D45A0
Object_1403D45D0* sub_00000001403D5BA0(Object_1403D5BA0*, Object_1403D45D0*, Object_1403D5BA0*);   // 0x00000001403D5BA0
void sub_00000001403DAA40(void*, void*, void*, void*, void*, void*);   // 0x00000001403DAA40
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001403DBCA0(void*, int, int*);   // 0x00000001403DBCA0
void* sub_00000001403DD5A0(Object_1403DD5A0*, void*);   // 0x00000001403DD5A0
void sub_00000001403DD710(void*, void*, void*);   // 0x00000001403DD710

// 0x00000001403DC390
void sub_00000001403DC390(double fArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1403DC390 tLocal1;
    sub_00000001403D44C0((Object_1403D44C0*)(&tLocal1), fArg1);
    Object_1403DC390_1 tLocal2;
    sub_00000001403D45A0((Object_1403D45A0*)(&tLocal2));
    Object_1403DC390_2 tLocal3;
    sub_00000001403D45A0((Object_1403D45A0*)(&tLocal3.n18));
    sub_00000001403DD710(&tLocal1, &tLocal2, &tLocal3.n18);
    Object_1403DC390_3 tLocal5;
    int nLocal4;
    sub_00000001403DBCA0(&tLocal5, nLocal4, (int*)pArg4);
    Object_1403DC390_4 tLocal6;
    tLocal3.p10 = sub_00000001403DD5A0((Object_1403DD5A0*)(&tLocal1), &tLocal6);
    Object_1403DC390_5 tLocal7;
    sub_00000001403D5BA0((Object_1403D5BA0*)tLocal3.p10, (Object_1403D45D0*)(&tLocal7), (Object_1403D5BA0*)(&tLocal5));
    sub_00000001403D5BA0((Object_1403D5BA0*)(&tLocal3.n18), (Object_1403D45D0*)(&tLocal3), (Object_1403D5BA0*)(&tLocal5));
    sub_00000001403D5BA0((Object_1403D5BA0*)(&tLocal2), (Object_1403D45D0*)(&tLocal5.n10), (Object_1403D5BA0*)(&tLocal5));
    ++tLocal5.n10;
    --tLocal3.n00;
    sub_00000001403DAA40(&tLocal7, &tLocal3, (void*)(tLocal3.n00 - tLocal5.n10), pArg2, pArg3, pArg4);
}
