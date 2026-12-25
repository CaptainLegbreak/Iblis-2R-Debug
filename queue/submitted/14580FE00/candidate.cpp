// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580FE00;
struct Object_14580FE00_1;
struct Object_14580FE00_2;
struct Object_14580FE00
{
    void* p00;                          // 0x00
};
struct Object_14580FE00_1
{
    void* _unk0x00[125];
};
struct Object_14580FE00_2
{
    unsigned long long n00;             // 0x00
};

void sub_00000001457D5230(void*, void*);   // 0x00000001457D5230

// 0x000000014580FE00
void sub_000000014580FE00(Object_14580FE00* pArg1, Object_14580FE00_2* pArg2)
{
    void* pLocal1 = (Object_14580FE00_1*)pArg1->p00 + (pArg2->n00);
    sub_00000001457D5230(&pLocal1, pArg2);
}
