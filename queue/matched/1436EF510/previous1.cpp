// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436EF510;
struct Object_1436EF510_1;
struct Object_1436EF510_2;
struct Object_1436EF510_3;
struct Object_1436EF510_4;
struct Object_1436EF510_5;
struct Object_1436EF510
{
    long long _unk0x00[2];
};
struct Object_1436EF510_1
{
    void* p00;                          // 0x00
};
struct Object_1436EF510_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
};
struct Object_1436EF510_3
{
    void* p00;                          // 0x00
};
struct Object_1436EF510_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1436EF510_5
{
    long long _unk0x00[1];
};

void* sub_00000001436EF5A0(void*, void*, void*);   // 0x00000001436EF5A0
void* sub_00000001436FBAC0(void*, void*, void*);   // 0x00000001436FBAC0
void* sub_00000001436FEC40(void*);   // 0x00000001436FEC40

// 0x00000001436EF510
void* sub_00000001436EF510(void* pArg1, Object_1436EF510_3* pArg2, void* pArg3)
{
    Object_1436EF510_2 tLocal1;
    *(Object_1436EF510*)(&tLocal1.n10) = *(Object_1436EF510*)sub_00000001436FBAC0(&tLocal1.n20, ((Object_1436EF510_1*)sub_00000001436FEC40(&tLocal1))->p00, pArg3);
    *(Object_1436EF510_5*)&pArg2->p00 = *(Object_1436EF510_5*)&((Object_1436EF510_4*)sub_00000001436EF5A0(pArg1, &tLocal1.n30, &tLocal1.n10))->p08;
    return pArg2;
}
