// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* sub_00000001451B4E40(void*);   // 0x00000001451B4E40
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001452113C0(void*);   // 0x00000001452113C0

struct Object_145211CE0
{
    char a00[0x30];                         // 0x00
    char a30[0x38];                          // 0x30
    char a68[0x8];                          // 0x68
};

// 0x0000000145211CE0
void* sub_0000000145211CE0(Object_145211CE0* pThis)
{
    sub_00000001451B4E40(pThis->a00);
    InlineString16(pThis->a30);
    sub_00000001452113C0(pThis->a68);
    return pThis;
}
