// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141599C20;
struct Object_143F77750;
struct Object_143F77750
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

void* sub_0000000141599C20(Object_141599C20*, void*, void*);   // 0x0000000141599C20

// 0x0000000143F77750
void* sub_0000000143F77750(Object_143F77750* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20((Object_141599C20*)pArg1, pArg2, (void*)16);
    return pArg1;
}
