// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* sub_0000000140945680(void*);   // 0x0000000140945680
void* sub_00000001409460A0(void*);   // 0x00000001409460A0
void* sub_00000001409472C0(void*);   // 0x00000001409472C0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Object_1416F6F10
{
    char a00[0x30];                         // 0x00
    char a30[0x18];                          // 0x30
    char a48[0x8];                          // 0x48
};

// 0x00000001416F6F10
void* sub_00000001416F6F10(Object_1416F6F10* pThis)
{
    sub_0000000140945680(pThis->a00);
    sub_00000001409460A0(pThis->a30);
    sub_00000001409472C0(pThis->a48);
    return pThis;
}
