// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419822B0;
struct Object_1419822B0_1;
struct Object_1419822B0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_1419822B0_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void sub_0000000141982060(void*, void*);   // 0x0000000141982060
void sub_0000000141982310(void*, void*);   // 0x0000000141982310

// 0x00000001419822B0
void* sub_00000001419822B0(Object_1419822B0* pArg1, Object_1419822B0_1* pArg2)
{
    sub_0000000141982310(pArg1, pArg2);
    sub_0000000141982060(&pArg1->nA0, &pArg2->nA0);
    return pArg1;
}
