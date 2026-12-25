// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA2C50;
struct Object_140BA2C50_1;
struct Object_140BA2C50_2;
struct Object_140BA2C50
{
    void* _unk0x00[18];
};
struct Object_140BA2C50_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140BA2C50_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};

void sub_0000000140BA2B50(void*, void*);   // 0x0000000140BA2B50

// 0x0000000140BA2C50
void* sub_0000000140BA2C50(Object_140BA2C50_1* pArg1, Object_140BA2C50_2* pArg2)
{
    *(Object_140BA2C50*)pArg1 = *(Object_140BA2C50*)pArg2;
    void* pLocal1 = &pArg1->n90;
    sub_0000000140BA2B50(pLocal1, &pArg2->n90);
    return pArg1;
}
