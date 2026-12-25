// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14306CD90;
struct Object_14306CD90_1;
struct Object_14306CD90
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
};
struct Object_14306CD90_1
{
    int _unk0x00[33];
};

extern char g_0000000147C774C8[];   // 0x0000000147C774C8
void sub_000000014306DC30(void*, void*);   // 0x000000014306DC30

// 0x000000014306CD90
void* sub_000000014306CD90(Object_14306CD90* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014306DC30(pArg1, pArg2);
    pArg1->p00 = g_0000000147C774C8;
    *(Object_14306CD90_1*)(&pArg1->n38) = *(Object_14306CD90_1*)pArg3;
    return pArg1;
}
