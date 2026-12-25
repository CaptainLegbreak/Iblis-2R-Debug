// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14161E570;
struct Object_14161E570_1;
struct Object_14161E570_2;
struct Object_14161E570_3;
struct Object_14161E570
{
    char _unk0x00[0x14C8];
    unsigned char n14C8;                // 0x14C8
    char _unk0x14C9[0x3];
    unsigned char n14CC;                // 0x14CC
    char _unk0x14CD[0x17];
    unsigned char n14E4;                // 0x14E4
};
struct Object_14161E570_1
{
    int n00;                            // 0x00
};
struct Object_14161E570_2
{
    long long _unk0x00[5];
};
struct Object_14161E570_3
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
void sub_0000000140FADF40(void*, void*);   // 0x0000000140FADF40
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x000000014161E570
void sub_000000014161E570(Object_14161E570* pArg1, int nArg2)
{
    sub_0000000140FADF40(&pArg1->n14E4, sub_0000000140352A80(&nArg2, &pArg1->n14CC, &pArg1->n14C8));
    Object_14161E570_2 tLocal2;
    void* pLocal1 = sub_000000014376F6D0(&tLocal2, ((Object_14161E570_1*)sub_00000001405628F0(&pArg1->n14E4))->n00);
    Object_14161E570_3 tLocal3;
    ((sub_00000001403C03E0_Pair*)pLocal1)->Make(&tLocal3);
    sub_0000000141603830(pArg1, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal2));
}
