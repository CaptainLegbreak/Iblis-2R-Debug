// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ItemData;
struct Object_140A6A010;
struct UNIT;
struct Object_140D56DF0;
struct Object_140D56DF0_1;
struct Object_140D56DF0_2;
struct Object_140D56DF0_3;
#pragma pack(push, 1)
struct Object_140D56DF0
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    int n02;                            // 0x02
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* _unk0x18[1];
};
#pragma pack(pop)
struct Object_140D56DF0_1
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
};
struct Object_140D56DF0_2
{
    void* p00;                          // 0x00
};
struct Object_140D56DF0_3
{
    Object_140D56DF0_2* p00;            // 0x00
};

ItemData* UnitGetItemData(UNIT*);   // 0x00000001409F4C50
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
int sub_0000000140C6C210(unsigned char);   // 0x0000000140C6C210
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0

// 0x0000000140D56DF0
void sub_0000000140D56DF0(Object_140D56DF0_3* pArg1, void* pArg2, void* pArg3)
{
    Object_140D56DF0 tLocal1;
    sub_0000000140A6A010((Object_140A6A010*)(&tLocal1.n08));
    tLocal1.n08 = 0;
    tLocal1.n00 = ((Object_140D56DF0_1*)UnitGetItemData((UNIT*)pArg3))->nA4;
    tLocal1.n02 = sub_0000000140C6C210(tLocal1.n00);
    tLocal1.n10 = tLocal1.n02;
    sub_00000001409F8860((UNIT*)pArg3, 1);
    sub_0000000140DD98E0(pArg1->p00->p00, pArg2, pArg3, 0x2000, 2, tLocal1.n08, tLocal1.n0C, tLocal1.n14, tLocal1.n10);
    sub_00000001409F8860((UNIT*)pArg3, 0);
}
