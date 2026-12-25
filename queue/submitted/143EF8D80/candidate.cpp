// The code of 0x000000014040CB30 with other addresses and constants; the names are placeholders.
void* sub_0000000141599C20(void*, void*, int);   // 0x0000000141599C20
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_143EF8D80
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};

// 0x0000000143EF8D80
void* sub_0000000143EF8D80(Object_143EF8D80* pThis, void* pArg2)
{
    pThis->n118 = 0;
    sub_0000000141599C20(pThis, pArg2, 2);
    return pThis;
}
