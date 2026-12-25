// The code of 0x0000000142B87040 with other addresses and constants; the names are placeholders.
struct Object_142B87000;
struct Object_142B87000
{
    char _unk0x00[0x93F4];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x1D118];
    long long a26510[1];
};

void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000142B87000
void sub_0000000142B87000(Object_142B87000* pArg1, void* pArg2)
{
    sub_0000000142EF6690(pArg2, 16, (void*)pArg1->a26510[pArg1->n93F4]);
}
