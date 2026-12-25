// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457FE470;
struct Object_1457FE470_1;
struct Object_1457FE470_2;
struct Object_1457FE470
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1457FE470_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1457FE470_2
{
    void* _unk0x00[5];
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_0000000145785ED0(void*);   // 0x0000000145785ED0
void* sub_00000001457B0D50(void*, void*, void*);   // 0x00000001457B0D50
// iblis: differs the result is used here

// 0x00000001457FE470
unsigned char sub_00000001457FE470(Object_1457FE470* pArg1, void* pArg2)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n00);
    void* pLocal2 = &pArg1->n08;
    Object_1457FE470_2 tLocal4;
    unsigned char nLocal3 = ((Object_1457FE470_1*)sub_00000001457B0D50(pLocal2, &tLocal4, pArg2))->n18;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_0000000145785ED0(pArg2);
    return (unsigned char)nLocal3;
}
