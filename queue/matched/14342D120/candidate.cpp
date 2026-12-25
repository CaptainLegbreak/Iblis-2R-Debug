// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342D120;
struct Object_14342D120_1;
struct Object_14342D120
{
    void* _unk0x00[2];
};
struct Object_14342D120_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

unsigned char sub_0000000143431C50(void*, int, int, unsigned int);   // 0x0000000143431C50
void sub_0000000143433950(void*, void*, void*);   // 0x0000000143433950
void* sub_0000000143435860(void*, void*, void*, void*);   // 0x0000000143435860

// 0x000000014342D120
void* sub_000000014342D120(Object_14342D120_1* pArg1, void* pArg2)
{
    Object_14342D120 tLocal1;
    sub_0000000143433950(&tLocal1, pArg1, pArg2);
    return sub_0000000143435860(pArg1->p20, 0, (void*)sub_0000000143431C50, &tLocal1);
}
