// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* sub_000000014470F590(void*);   // 0x000000014470F590
void* sub_0000000142DD95E0(void*);   // 0x0000000142DD95E0
void* sub_0000000141AA0370(void*);   // 0x0000000141AA0370

struct Object_142DD8560
{
    char a00[0x60];                         // 0x00
    char a60[0x18];                          // 0x60
    char a78[0x8];                          // 0x78
};

// 0x0000000142DD8560
void* sub_0000000142DD8560(Object_142DD8560* pThis)
{
    sub_000000014470F590(pThis->a00);
    sub_0000000142DD95E0(pThis->a60);
    sub_0000000141AA0370(pThis->a78);
    return pThis;
}
