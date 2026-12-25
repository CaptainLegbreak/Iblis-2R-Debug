// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C3420;
struct Object_1448C3420_1;
struct Object_1448C3420
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};
struct Object_1448C3420_1
{
    long long _unk0x00[5];
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0
void* GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001448C3420
void sub_00000001448C3420(Object_1448C3420* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n68);
    Object_1448C3420_1 tLocal2;
    sub_0000000143D41DC0(&pArg1->n40, GameAccountHandle(&tLocal2));
    ((Message_141086010*)(&tLocal2))->Message_141086010::~Message_141086010();
    sub_0000000141066960(&pLocal1);
}
