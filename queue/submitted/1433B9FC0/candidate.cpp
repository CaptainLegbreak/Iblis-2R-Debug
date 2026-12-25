// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433B9FC0;
struct Object_1433B9FC0_1;
struct Object_1433B9FC0
{
    void* _unk0x00[16];
};
struct Object_1433B9FC0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

void* sub_0000000140385710(void*);   // 0x0000000140385710

// 0x00000001433B9FC0
void* sub_00000001433B9FC0(Object_1433B9FC0_1* pArg1, unsigned char nArg2, void* pArg3)
{
    *(Object_1433B9FC0*)pArg1 = *(Object_1433B9FC0*)pArg3;
    sub_0000000140385710(&pArg1->n80);
    return pArg1;
}
