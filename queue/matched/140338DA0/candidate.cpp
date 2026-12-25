// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140338DA0;
struct Object_140338DA0_1;
struct Object_140338DA0
{
    unsigned char n00;                  // 0x00
};
struct Object_140338DA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000140337940(void*);   // 0x0000000140337940
void* sub_000000014033D070(void*);   // 0x000000014033D070
// iblis: differs the result is used here
void sub_000000014033D530(void*, void*, void*);   // 0x000000014033D530

// 0x0000000140338DA0
void* sub_0000000140338DA0(Object_140338DA0* pArg1)
{
    Object_140338DA0_1* pLocal1 = (Object_140338DA0_1*)sub_000000014033D070(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)168, pLocal1);
    sub_0000000140337940(pLocal2);
    sub_000000014033D530(pArg1, pLocal1, &pArg1->n00);
    return &pLocal1->n10;
}
