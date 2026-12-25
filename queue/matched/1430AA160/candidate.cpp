// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101CC50;
struct Object_1430AA160;
struct Object_1430AA160
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x97];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x97];
    unsigned char n160;                 // 0x160
};

void* sub_0000000140BA1BC0(void*, int);   // 0x0000000140BA1BC0
void* sub_000000014101CC50(Object_14101CC50*);   // 0x000000014101CC50
void sub_00000001430A9F10(void*);   // 0x00000001430A9F10
void sub_00000001430A9F40(void*);   // 0x00000001430A9F40

// 0x00000001430AA160
void* sub_00000001430AA160(Object_1430AA160* pArg1)
{
    pArg1->p08 = 0;
    sub_000000014101CC50((Object_14101CC50*)(&pArg1->n18));
    sub_00000001430A9F40(&pArg1->n30);
    sub_00000001430A9F10(&pArg1->nC8);
    void* pLocal1 = &pArg1->n160;
    sub_0000000140BA1BC0(pLocal1, 0);
    return pArg1;
}
