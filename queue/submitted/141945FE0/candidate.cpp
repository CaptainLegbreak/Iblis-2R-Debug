// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* sub_00000001414E6A20(void*);   // 0x00000001414E6A20
float sub_0000000141847F30(void*);   // 0x0000000141847F30
void* sub_0000000141945F80(void*);   // 0x0000000141945F80

struct Object_141945FE0
{
    char a00[0x90];                         // 0x00
    char a90[0x90];                          // 0x90
    char a120[0x8];                          // 0x120
};

// 0x0000000141945FE0
void* sub_0000000141945FE0(Object_141945FE0* pThis)
{
    sub_00000001414E6A20(pThis->a00);
    sub_0000000141847F30(pThis->a90);
    sub_0000000141945F80(pThis->a120);
    return pThis;
}
