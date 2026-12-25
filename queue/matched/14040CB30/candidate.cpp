// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040CB30;
struct Object_14040CB30
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014040CB30
void* sub_000000014040CB30(Object_14040CB30* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20(pArg1, pArg2, (void*)4);
    return pArg1;
}
