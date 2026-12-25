// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14037F3F0;
struct Object_140398550;
struct Object_14036B840;
struct Object_14036B840_1;
struct Object_14036B840
{
    Object_14036B840() = default; Object_14036B840(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_14036B840_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
bool sub_000000014036B8E0(int);   // 0x000000014036B8E0
void sub_0000000140398550(Object_140398550*, Object_14037F3F0*);   // 0x0000000140398550

// 0x000000014036B840
bool sub_000000014036B840(int nArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5)
{
    sub_000000014036B8E0(nArg1);
    Object_14036B840 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n10 = 0;
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    tLocal1.n08 = nArg3;
    tLocal1.n10 = nArg4;
    tLocal1.n0C = nArg5;
    void* pLocal2 = &((Object_14036B840_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    sub_0000000140398550((Object_140398550*)pLocal2, (Object_14037F3F0*)(&tLocal1));
    return true;
}
