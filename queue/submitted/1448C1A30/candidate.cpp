// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448C1A30;
struct Object_1448C1A30_1;
struct Object_1448C1A30
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};
struct Object_1448C1A30_1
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
bool sub_0000000143D421A0(void*, void*);   // 0x0000000143D421A0
void* GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001448C1A30
bool sub_00000001448C1A30(Object_1448C1A30* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n68);
    Object_1448C1A30_1 tLocal3;
    unsigned char nLocal2 = (unsigned char)sub_0000000143D421A0(&pArg1->n40, GameAccountHandle(&tLocal3));
    ((Message_141086010*)(&tLocal3))->Message_141086010::~Message_141086010();
    if (nLocal2)
    {
        unsigned char nLocal4 = 0;
        sub_0000000141066960(&pLocal1);
        return *(bool*)&nLocal4;
    }
    unsigned char nLocal5 = 1;
    sub_0000000141066960(&pLocal1);
    return *(bool*)&nLocal5;
}
