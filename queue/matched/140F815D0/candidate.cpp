// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* String_140488540(void*);   // 0x0000000140F7FF10
void* sub_0000000140F7FF90(void*);   // 0x0000000140F7FF90
void* sub_0000000140F80600(void*);   // 0x0000000140F80600

struct Object_140F815D0
{
    char a00[0x58];                         // 0x00
    char a58[0xB8];                          // 0x58
    char a110[0x8];                          // 0x110
};

// 0x0000000140F815D0
void* sub_0000000140F815D0(Object_140F815D0* pThis)
{
    String_140488540(pThis->a00);
    sub_0000000140F7FF90(pThis->a58);
    sub_0000000140F80600(pThis->a110);
    return pThis;
}
