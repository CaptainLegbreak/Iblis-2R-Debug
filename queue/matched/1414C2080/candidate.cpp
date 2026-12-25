// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* sub_00000001403841B0(void*);   // 0x00000001403841B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001414C1CF0(void*);   // 0x00000001414C1CF0
void* sub_00000001414C1CF0(void*);   // 0x00000001414C1CF0

struct Object_1414C2080
{
    char a00[0x10];                         // 0x00
    char a10[0x18];                         // 0x10
    char a28[0x8];                          // 0x28
};

// 0x00000001414C2080
void* sub_00000001414C2080(Object_1414C2080* pThis)
{
    sub_00000001403841B0(pThis->a00);
    sub_00000001414C1CF0(pThis->a10);
    sub_00000001414C1CF0(pThis->a28);
    return pThis;
}
