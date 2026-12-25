// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* sub_0000000141063100(void*);   // 0x0000000141063100
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141063080(void*);   // 0x0000000141063080

struct Object_141065510
{
    char a00[0x10];                         // 0x00
    char a10[0xB8];                          // 0x10
    char aC8[0x8];                          // 0xC8
};

// 0x0000000141065510
void* sub_0000000141065510(Object_141065510* pThis)
{
    sub_0000000141063100(pThis->a00);
    sub_000000014052EE80(pThis->a10);
    sub_0000000141063080(pThis->aC8);
    return pThis;
}
