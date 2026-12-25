// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC0070;
struct sub_0000000142E707A0_Record;
struct Object_1431EAFB0;
struct Object_1431EAFB0_1;
struct Object_1431EAFB0_2;
struct Object_1431EAFB0_3;
struct Object_1431EAFB0_4;
struct Object_1431EAFB0_5;
struct Object_1431EAFB0_5;
struct Object_1431EAFB0_5;
struct Object_1431EAFB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* _unk0x48[1];
};
struct Object_1431EAFB0_1
{
    char _unk0x00[0x10];
    Object_1431EAFB0_3* p10;            // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
};
struct Object_1431EAFB0_2
{
    void* _unk0x00[5];
};
struct Object_1431EAFB0_3
{
    char _unk0x00[0x1D8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_1431EAFB0_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431EAFB0_5
{
    long long _unk0x00[2];
};

extern char g_000000014B0796D8[];   // 0x000000014B0796D8
int sub_0000000141023070(int, int);   // 0x0000000141023070
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142BC15C0(void*, void*);   // 0x0000000142BC15C0
void* sub_0000000142CC0070(Object_142CC0070*, void*, float, int);   // 0x0000000142CC0070
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_1431EAFB0_5, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x00000001431EAFB0
void sub_00000001431EAFB0(Object_1431EAFB0_1* pArg1)
{
    Object_1431EAFB0_5 tLocal3 = {};
    Object_1431EAFB0 tLocal1;
    tLocal1.p40 = &pArg1->n20;
    Object_1431EAFB0_2 tLocal2;
    tLocal1.p10 = &tLocal2;
    tLocal1.p28 = sub_0000000142BC15C0(tLocal1.p10, (void*)sub_0000000142CC0070);
    tLocal1.n00 = sub_0000000141023070(4, 16);
    tLocal1.n04 = pArg1->p10->n1D8;
    tLocal1.n08 = pArg1->p10->n1DC;
    tLocal1.p18 = (void*)(*(long long*)((char*)&tLocal1 + 4));
    tLocal1.p20 = tLocal1.p18;
    tLocal1.p30 = tLocal1.p20;
    tLocal1.p38 = ((Object_1431EAFB0_4*)sub_0000000142B782F0())->p10;
    sub_00000001430C0550(tLocal1.p40, tLocal1.p38, tLocal1.p30, tLocal1.n00, 9, 50, g_000000014B0796D8, (void*)"Main Color Readback", 2, tLocal1.p28, tLocal3, 1, 0);
}
