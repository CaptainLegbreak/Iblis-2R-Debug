// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141820DF0_1;
struct Object_141823FF0;
struct Object_141834920;
struct Object_14180CA10;
struct Object_14180CA10_1;
struct Object_14180CA10_2;
struct Object_14180CA10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[3];
    void* p28;                          // 0x28
    void* _unk0x30[1];
};
struct Object_14180CA10_1
{
    void* p00;                          // 0x00
};
struct Object_14180CA10_2
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
};

void sub_0000000141820DF0(Object_141820DF0_1*, void*, void*, unsigned char);   // 0x0000000141820DF0
void* sub_0000000141823FF0(Object_141823FF0*);   // 0x0000000141823FF0
void sub_0000000141834920(Object_141834920*, int);   // 0x0000000141834920

// 0x000000014180CA10
void sub_000000014180CA10(Object_14180CA10_2* pArg1, void* pArg2, void* pArg3, Object_14180CA10_1* pArg4)
{
    sub_0000000141834920((Object_141834920*)pArg2, 0);
    Object_14180CA10 tLocal1;
    sub_0000000141823FF0((Object_141823FF0*)(&tLocal1));
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg4->p00;
    tLocal1.p28 = pArg2;
    void* pLocal2 = &pArg1->n520;
    sub_0000000141820DF0((Object_141820DF0_1*)pLocal2, &tLocal1, pArg3, *(unsigned char*)((char*)pArg4 + 6));
}
