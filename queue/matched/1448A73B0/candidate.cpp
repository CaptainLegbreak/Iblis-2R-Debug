// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* First_14107D940(void*);   // 0x0000000144A3F640
void* InlineString16(void*);   // 0x0000000140339830
void* Array_14107D940(void*);   // 0x0000000140335450

struct Object_1448A73B0
{
    char a00[0x30];                         // 0x00
    char a30[0x28];                          // 0x30
    char a58[0x8];                          // 0x58
};

// 0x00000001448A73B0
void* sub_00000001448A73B0(Object_1448A73B0* pThis)
{
    First_14107D940(pThis->a00);
    InlineString16(pThis->a30);
    Array_14107D940(pThis->a58);
    return pThis;
}
