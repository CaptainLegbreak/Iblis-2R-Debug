// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141153BF0;
struct Object_141153BF0_1;
struct Object_141153BF0;
struct Object_141153BF0
{
    int _unk0x00[3];
};
struct Object_141153BF0_1
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};

void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141153BF0
void sub_0000000141153BF0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_141153BF0_1 tLocal1;
    *(Object_141153BF0*)(&tLocal1) = *(Object_141153BF0*)pArg1;
    *(Object_141153BF0*)(&tLocal1.n0C) = *(Object_141153BF0*)pArg2;
    Object_141153BF0 tLocal2;
    tLocal2 = *(Object_141153BF0*)pArg3;
    void* pLocal3 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal3, g_000000014826EF50, &tLocal1, nArg4);
}
