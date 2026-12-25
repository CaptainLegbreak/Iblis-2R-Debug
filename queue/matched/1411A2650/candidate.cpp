// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411A2650;
struct Object_1411A2650_1;
struct Object_1411A2650_2;
struct Object_1411A2650_3;
struct Object_1411A2650
{
    long long _unk0x00[4];
};
struct Object_1411A2650_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1411A2650_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
};
struct Object_1411A2650_3
{
    long long _unk0x00[12];
};

extern char g_0000000145E5CB10[];   // 0x0000000145E5CB10
void* sub_0000000141243EB0(void*);   // 0x0000000141243EB0

// 0x00000001411A2650
void sub_00000001411A2650(Object_1411A2650_1* pArg1, void* pArg2)
{
    Object_1411A2650_2 tLocal1;
    *(Object_1411A2650*)(&tLocal1) = *(Object_1411A2650*)sub_0000000141243EB0(pArg1->p00);
    *(Object_1411A2650*)(&tLocal1.n20) = *(Object_1411A2650*)sub_0000000141243EB0(pArg1->p08);
    *(Object_1411A2650*)(&tLocal1.n40) = *(Object_1411A2650*)g_0000000145E5CB10;
    *(Object_1411A2650_3*)pArg2 = *(Object_1411A2650_3*)(&tLocal1);
}
