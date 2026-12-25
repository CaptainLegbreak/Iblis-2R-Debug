// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_143D29580;
struct Object_143D49A70;
struct sub_0000000143CA1600_Record;
struct Object_143C6EE10;
struct Object_143C6EE10_1;
struct Object_143C6EE10_2;
struct Object_143C6EE10_3;
struct Object_143C6EE10_4;
struct Object_143C6EE10_5;
struct Object_143C6EE10_6;
struct Object_143C6EE10_7;
struct Object_143C6EE10_8;
struct Object_143C6EE10
{
    char _unk0x00[0x70C8];
    Object_143C6EE10_5* p70C8;          // 0x70C8
};
struct Object_143C6EE10_1
{
    long long _unk0x00[4];
};
struct Object_143C6EE10_2
{
    char _unk0x00[0x50D468];
    unsigned char n50D468;              // at 0x50D468
    char _unk0x50D469[0x2E97];
    unsigned char n510300;              // at 0x510300
};
struct Object_143C6EE10_3
{
    long long _unk0x00[5];
};
struct Object_143C6EE10_4
{
    void* _unk0x00[6];
};
struct Object_143C6EE10_5
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143C6EE10_6
{
    long long _unk0x00[5];
};
struct Object_143C6EE10_7
{
    long long _unk0x00[5];
};
struct Object_143C6EE10_8
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[5];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[5];
};

struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};
extern char g_000000014B12E5B8[];   // 0x000000014B12E5B8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_0000000143C6BFC0(void*, void*, void*);   // 0x0000000143C6BFC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143C6F030(void*, void*);   // 0x0000000143C6F030
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143C8DD80(void*);   // 0x0000000143C8DD80
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143D1CAD0(Object_143D29580*, void*, void*, Object_143D49A70*);   // 0x0000000143D1CAD0
bool sub_0000000143D8C2A0(void*, void*, void*);   // 0x0000000143D8C2A0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void GameAccountHandle(void*);   // 0x0000000144B4C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143C6EE10
void sub_0000000143C6EE10(Object_143C6EE10* pArg1, void* pArg2)
{
    if (pArg1->p70C8)
    {
        Object_143C6EE10_1 tLocal1;
        sub_0000000144B4B120(&tLocal1);
        unsigned char nLocal2 = 0;
        void* pLocal3 = sub_0000000143C8DD80(&((Object_143C6EE10_2*)sub_0000000143CA1600())->n50D468);
        if (sub_0000000143D8C2A0(pLocal3, pArg2, &tLocal1))
        {
            Object_143C6EE10_3 tLocal4;
            GameAccountHandle(&tLocal4);
            Object_143C6EE10_4 tLocal5;
            sub_0000000143C7A790(&tLocal5, 0);
            void* pLocal6 = &pArg1->p70C8->nF0;
            if (sub_0000000143D1CAD0((Object_143D29580*)pLocal6, &tLocal1, &tLocal4, (Object_143D49A70*)(&tLocal5)))
            {
                sub_0000000143C8A2C0(&tLocal5);
                sub_0000000143C6F030(pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(&tLocal4));
                nLocal2 = 1;
            }
            sub_0000000143C7C260(&tLocal5);
            ((Message_141086010*)(&tLocal4))->Message_141086010::~Message_141086010();
        }
        if (!nLocal2)
        {
            Object_143C6EE10_6 tLocal7;
            InlineString16(&tLocal7);
            Object_143C6EE10_8 tLocal8;
            *(Object_143C6EE10_7*)(&tLocal8.n10) = *(Object_143C6EE10_7*)pArg2;
            void* pLocal9 = &tLocal8;
            void* pLocal10 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal9, (void*)"D2CommandsGameInviteFailure"));
            *(Object_143C6EE10_7*)(&tLocal8.n40) = *(Object_143C6EE10_7*)(&tLocal8.n10);
            sub_00000001404109E0(&tLocal7, pLocal10, &tLocal8.n40);
            void* pLocal11 = &((Object_143C6EE10_2*)sub_0000000143CA1600())->n510300;
            sub_0000000143C6BFC0(pLocal11, g_000000014B12E5B8, &tLocal7);
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
        sub_0000000144B4B170(&tLocal1);
    }
}
