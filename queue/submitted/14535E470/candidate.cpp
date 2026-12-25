// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145360310;
struct Object_145361100;
struct Object_1453613B0;
struct Object_1453614F0;
struct Object_14535E470;
struct Object_14535E470_1;
struct Object_14535E470_2;
struct Object_14535E470_3;
struct Object_14535E470_4;
struct Object_14535E470_5;
struct Object_14535E470
{
    void* _unk0x00[3];
};
struct Object_14535E470_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x4F];
    unsigned char n90;                  // 0x90
};
struct Object_14535E470_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14535E470_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14535E470_4
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
struct Object_14535E470_5
{
    long long _unk0x00[5];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* n503940(void*, void*, void*, void*);   // 0x0000000140503940
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014517B400(void*);   // 0x000000014517B400
void* sub_000000014535FF50(void*);   // 0x000000014535FF50
void sub_00000001453601B0(void*, void*);   // 0x00000001453601B0
void* sub_0000000145360310(Object_145360310*);   // 0x0000000145360310
bool sub_0000000145360610(void*);   // 0x0000000145360610
void sub_0000000145360B80(void*, void*, void*);   // 0x0000000145360B80
void sub_0000000145361100(Object_145361100*, long long);   // 0x0000000145361100
void* sub_00000001453613B0(Object_1453613B0*);   // 0x00000001453613B0
void* sub_00000001453614F0(Object_1453614F0*);   // 0x00000001453614F0

// one object in the frame
struct Group_14535E470_5
{
    Object_14535E470_4 tLocal5;
    int nLocal6;
};

// 0x000000014535E470
void sub_000000014535E470(Object_14535E470_1* pArg1, int nArg2)
{
    Object_14535E470 tLocal1;
    sub_0000000140385710(&tLocal1);
    if (nArg2 == 3)
    {
        n503940(&tLocal1, sub_00000001403977C0(&tLocal1), &((Object_14535E470_2*)sub_00000001453613B0((Object_1453613B0*)(&pArg1->n90)))->n00, &((Object_14535E470_3*)((char*)sub_00000001453613B0((Object_1453613B0*)(&pArg1->n90)) + (long long)sub_00000001453614F0((Object_1453614F0*)(&pArg1->n90))))->n00);
        sub_0000000145361100((Object_145361100*)(&pArg1->n90), (long long)sub_00000001453614F0((Object_1453614F0*)(&pArg1->n90)));
    }
    unsigned char nLocal4 = nArg2 && nArg2 != 1 && nArg2 != 2 ? false : true;
    Group_14535E470_5 tGroup5;

    sub_0000000145360310((Object_145360310*)(&tGroup5.tLocal5));
    tGroup5.tLocal5.n00 = nLocal4;
    tGroup5.nLocal6 = nArg2;
    Object_14535E470_5 tLocal7;
    sub_00000001453601B0(&tLocal7, sub_000000014535FF50(&pArg1->n40));
    if (sub_0000000145360610(&tLocal7))
    {
        sub_0000000145360B80(&tLocal7, &tGroup5.tLocal5, &tLocal1);
    }
    sub_000000014517B400(&tLocal7);
    sub_00000001403871B0(&tLocal1);
}
