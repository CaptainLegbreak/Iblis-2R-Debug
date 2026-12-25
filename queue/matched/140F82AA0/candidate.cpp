// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F82B00;
struct Object_140F82B00_1;
struct Object_140F82AA0;
struct Object_140F82AA0_1;
struct Object_140F82AA0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140F82AA0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

void sub_0000000140F82A20(void*, void*);   // 0x0000000140F82A20
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140F82B00(Object_140F82B00*, Object_140F82B00_1*);   // 0x0000000140F82B00

// 0x0000000140F82AA0
void* sub_0000000140F82AA0(Object_140F82AA0* pArg1, Object_140F82AA0_1* pArg2)
{
    sub_0000000140F82A20(pArg1, pArg2);
    sub_0000000140F82B00((Object_140F82B00*)(&pArg1->n30), (Object_140F82B00_1*)(&pArg2->n30));
    return pArg1;
}
